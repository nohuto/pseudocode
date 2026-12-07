/*
 * XREFs of MiRewriteTrimPteAsDemandZero
 * Callers:
 *     MiWsleFree
 * Callees:
 *     MiDecrementShareCount
 *     MiLockNestedPageAtDpcInline
 *     MiMapPageInHyperSpaceWorker
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiSetNonResidentPteHeat
 *     MiTransferSoftwarePte
 *     MiUnmapPageInHyperSpaceWorker
 *     MiWritePteShadow
 */

char __fastcall MiRewriteTrimPteAsDemandZero(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r10
  __int64 v5; // rdx
  unsigned __int64 v6; // rbx
  __int64 v7; // rcx
  unsigned __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rsi
  int v11; // ebp
  unsigned __int64 *v12; // rdi
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 v14; // rcx
  int v15; // esi
  __int16 v16; // r10
  bool v17; // zf
  bool v18; // zf
  unsigned __int64 v20; // [rsp+48h] [rbp+10h] BYREF

  v2 = a2[2];
  if ( (v2 & 2) != 0 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(qword_140C67488 + 8 * ((a2[5] >> 43) & 0x3FFLL))
                   + 8LL * ((unsigned __int16)v2 >> 12)
                   + 17056);
    if ( qword_140C65C00 && (v2 & 0x10) == 0 )
    {
      v2 &= ~qword_140C65C00;
    }
    v6 = MiTransferSoftwarePte(a2[2], v5, HIDWORD(v2), 2);
  }
  else
  {
    v20 = a2[2];
    MiSetNonResidentPteHeat(&v20, 0);
    v6 = v20;
    if ( (v16 & 0x400) == 0 )
    {
      v6 = v20 & 0xFFFFFFFFFFFFFFF9uLL;
      v20 &= 0xFFFFFFFFFFFFFFF9uLL;
    }
  }
  v7 = a2[5];
  v8 = a2[1] | 0x8000000000000000uLL;
  if ( v7 < 0 )
  {
    v9 = v7 & 0xFFFFFFFFFFLL;
    v10 = 48 * v9 - 0x220000000000LL;
    v11 = 0;
    v12 = (unsigned __int64 *)(MiMapPageInHyperSpaceWorker(v9, 0LL, 0x80000000) + 8 * ((v8 >> 3) & 0x1FF));
    if ( !MiPteInShadowRange((unsigned __int64)v12) )
    {
LABEL_8:
      *v12 = v6;
      if ( v11 )
      {
        MiWritePteShadow((__int64)v12, v6);
      }
      MiUnmapPageInHyperSpaceWorker((unsigned __int64)v12, 0x11u, 0x80000000LL);
      MiLockNestedPageAtDpcInline(v10);
      MiDecrementShareCount(v10);
      LOBYTE(CurrentThread) = -1;
      _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      return (char)CurrentThread;
    }
    if ( MiPteHasShadow() )
    {
      v11 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_8;
      }
      v18 = (v6 & 1) == 0;
    }
    else
    {
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_8;
      }
      v18 = (v6 & 1) == 0;
    }
    if ( !v18 )
    {
      v6 |= 0x8000000000000000uLL;
    }
    goto LABEL_8;
  }
  v14 = a2[1] | 0x8000000000000000uLL;
  v15 = 0;
  LODWORD(CurrentThread) = MiPteInShadowRange(v14);
  if ( (_DWORD)CurrentThread )
  {
    LODWORD(CurrentThread) = MiPteHasShadow();
    if ( (_DWORD)CurrentThread )
    {
      v15 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_12;
      }
      v17 = (v6 & 1) == 0;
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      if ( (HIDWORD(CurrentThread->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_12;
      }
      v17 = (v6 & 1) == 0;
    }
    if ( !v17 )
    {
      v6 |= 0x8000000000000000uLL;
    }
  }
LABEL_12:
  *(_QWORD *)v8 = v6;
  if ( v15 )
  {
    LOBYTE(CurrentThread) = MiWritePteShadow(v8, v6);
  }
  if ( (*(_BYTE *)(a1 + 184) & 7) == 0 )
  {
    LOBYTE(CurrentThread) = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 - 392), 0xFFFFFFFFFFFFFFFFuLL);
  }
  return (char)CurrentThread;
}
