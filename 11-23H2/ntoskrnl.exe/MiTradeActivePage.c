/*
 * XREFs of MiTradeActivePage
 * Callers:
 *     MiCompleteSecureProcessFault
 *     MiLockCode
 *     MiMakeVaRangePhysicallyContiguous
 *     MiProtectDriverSectionPte
 *     MiReplaceLockedPage
 * Callees:
 *     KeFlushSingleTb
 *     KeYieldProcessorEx
 *     MI_READ_PTE_LOCK_FREE
 *     MiActivePageTradeable
 *     MiCopyPage
 *     MiCopyPfnEntryEx
 *     MiFinalizePageAttribute
 *     MiLockNestedPageAtDpcInline
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiWritePteShadow
 *     MiWriteValidPteNewPage
 *     MiWriteValidPteNewProtection
 */

__int64 __fastcall MiTradeActivePage(ULONG_PTR a1, __int64 a2, unsigned __int64 a3, unsigned int a4, int a5, int a6)
{
  __int64 v7; // r14
  ULONG_PTR v9; // r15
  ULONG_PTR v10; // rdi
  __int64 *v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rbx
  int v14; // eax
  char v15; // al
  char v16; // al
  __int64 v17; // r15
  unsigned __int64 v18; // rbx
  __int64 *v19; // rbx
  __int64 v20; // rax
  BOOL HasShadow; // r14d
  unsigned __int64 v23; // rdi
  int v24; // edi
  int v25; // [rsp+20h] [rbp-38h]

  v7 = a2;
  if ( !MiActivePageTradeable(a1, a3, a5, a6) )
  {
    return 0LL;
  }
  v9 = 0xAAAAAAAAAAAAAAABuLL * ((v7 + 0x220000000000LL) >> 4);
  v10 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1 + 0x220000000000LL) >> 4);
  v11 = (__int64 *)(((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v12 = MI_READ_PTE_LOCK_FREE((unsigned __int64)v11);
  v13 = v12;
  if ( a5 == 2 )
  {
    if ( (v12 & 0x42) != 0 )
    {
      MiWriteValidPteNewProtection((unsigned __int64)v11, v12 & 0xFFFFFFFFFFFFFFBDuLL);
      KeFlushSingleTb(a3, a4, 2);
    }
  }
  else
  {
    HasShadow = 0;
    v23 = v12 & 0xFFFFFFFFFFFFFBFEuLL | 0x400;
    if ( MiPteInShadowRange((unsigned __int64)v11) )
    {
      HasShadow = MiPteHasShadow();
    }
    *v11 = v23;
    if ( HasShadow )
    {
      MiWritePteShadow((__int64)v11, v13 & 0xFFFFFFFFFFFFFBFEuLL | 0x400);
    }
    KeFlushSingleTb(a3, a4, a5);
    v10 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1 + 0x220000000000LL) >> 4);
    v7 = a2;
  }
  v14 = *(unsigned __int8 *)(a1 + 34) >> 6;
  a6 = 0;
  v25 = v14;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&a6);
    }
    while ( *(__int64 *)(a1 + 24) < 0 );
  }
  MiLockNestedPageAtDpcInline(v7);
  MiFinalizePageAttribute(v7, v25, 1);
  MiCopyPfnEntryEx(v7, (__int128 *)a1);
  MiCopyPage(v9, v10, 6);
  _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v15 = *(_BYTE *)(a1 + 35);
  *(_QWORD *)(a1 + 40) &= ~0x8000000000000000uLL;
  *(_BYTE *)(a1 + 35) = v15 & 0xF7;
  v16 = *(_BYTE *)(a1 + 34) & 0xF8 | 5;
  *(_BYTE *)(a1 + 34) = v16;
  *(_BYTE *)(a1 + 34) = v16 & 0xC7;
  *(_BYTE *)(a1 + 35) &= ~0x20u;
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v17 = (v9 & 0xFFFFFFFFFFLL) << 12;
  v18 = v17 | v13 & 0xFFF0000000000FFFuLL;
  if ( a5 != 2 )
  {
    v24 = 0;
    if ( !MiPteInShadowRange((unsigned __int64)v11) )
    {
      goto LABEL_27;
    }
    if ( MiPteHasShadow() )
    {
      v24 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
LABEL_27:
        *v11 = v18;
        if ( v24 )
        {
          MiWritePteShadow((__int64)v11, v18);
        }
        goto LABEL_9;
      }
    }
    else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
    {
      goto LABEL_27;
    }
    if ( (v18 & 1) != 0 )
    {
      v18 |= 0x8000000000000000uLL;
    }
    goto LABEL_27;
  }
  MiWriteValidPteNewPage(v11, v18, 0);
LABEL_9:
  KeFlushSingleTb(a3, a4, a5);
  if ( *(__int64 *)(v7 + 40) < 0 )
  {
    v19 = (__int64 *)(*(_QWORD *)(v7 + 8) | 0x8000000000000000uLL);
    v20 = MI_READ_PTE_LOCK_FREE((unsigned __int64)v19);
    MiWriteValidPteNewPage(v19, v17 | v20 & 0xFFF0000000000FFFuLL, 0);
  }
  return 1LL;
}
