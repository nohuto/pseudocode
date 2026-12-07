/*
 * XREFs of MiDecommitLargePte
 * Callers:
 *     MiDecommitPages
 * Callees:
 *     KeYieldProcessorEx
 *     MI_READ_PTE_LOCK_FREE
 *     MiGetLeafVa
 *     MiInsertLargeTbFlushEntry
 *     MiInsertTbFlushEntry
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReducePteUseCount
 *     MiWritePteShadow
 */

_BOOL8 MiDecommitLargePte(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, ...)
{
  unsigned __int64 v3; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  int v8; // ebp
  unsigned int v9; // ecx
  unsigned __int64 v10; // rsi
  _QWORD *v11; // r14
  unsigned __int64 v12; // r12
  unsigned __int64 v13; // rbx
  int v14; // r13d
  bool v15; // zf
  __int64 v16; // rsi
  BOOL v17; // r14d
  unsigned __int64 LeafVa; // rax
  __int64 v19; // rbx
  __int64 v20; // rsi
  __int64 v21; // rbx
  unsigned __int64 v22; // rdi
  char v23; // cl
  __int64 v25; // [rsp+20h] [rbp-68h] BYREF
  __int64 v26; // [rsp+28h] [rbp-60h]
  __int64 v27; // [rsp+30h] [rbp-58h]
  unsigned __int64 v29; // [rsp+A0h] [rbp+18h]
  __int64 v30; // [rsp+A8h] [rbp+20h] BYREF
  va_list va; // [rsp+A8h] [rbp+20h]
  __int64 v32; // [rsp+B0h] [rbp+28h]
  va_list va1; // [rsp+B8h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v30 = va_arg(va1, _QWORD);
  v32 = va_arg(va1, _QWORD);
  v3 = *(unsigned int *)(a1 + 48);
  v5 = 16LL;
  v6 = (v3 >> 19) & 3;
  v27 = MiVadPageSizes[v6];
  if ( v27 != 16 )
  {
    v5 = 1LL;
  }
  v8 = 0;
  v29 = v5;
  v9 = MiVadPageIndices[v6];
  if ( v9 <= 1 )
  {
    v8 = 2 - v9;
  }
  v25 = MI_READ_PTE_LOCK_FREE(a2);
  v10 = v25;
  if ( (v25 & 1) != 0 )
  {
    v10 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v25);
  }
  else if ( qword_140C65C00 )
  {
    if ( (v25 & 0x10) != 0 )
    {
      v10 = v25 & 0xFFFFFFFFFFFFFFEFuLL;
    }
    else
    {
      v10 = ~qword_140C65C00 & v25;
    }
  }
  v11 = (_QWORD *)a2;
  v26 = (v10 >> 12) & 0xFFFFFFFFFFLL;
  v12 = 0LL;
  do
  {
    v13 = a3;
    v14 = 0;
    if ( !MiPteInShadowRange((unsigned __int64)v11) )
    {
      goto LABEL_20;
    }
    if ( MiPteHasShadow() )
    {
      v14 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_20;
      }
      v15 = (a3 & 1) == 0;
    }
    else
    {
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_20;
      }
      v15 = (a3 & 1) == 0;
    }
    if ( !v15 )
    {
      v13 = a3 | 0x8000000000000000uLL;
    }
LABEL_20:
    *v11 = v13;
    if ( v14 )
    {
      MiWritePteShadow((__int64)v11, v13);
    }
    ++v12;
    ++v11;
  }
  while ( v12 < v29 );
  v16 = v26;
  v17 = !a3 && v8 != 3 && MiReducePteUseCount(a2, v29);
  if ( (v25 & 1) != 0 )
  {
    if ( v8 )
    {
      MiInsertLargeTbFlushEntry(v32, v8, a2);
    }
    else
    {
      LeafVa = MiGetLeafVa(a2);
      MiInsertTbFlushEntry(v32, LeafVa, v27, 0);
    }
  }
  v19 = 48 * v16;
  v20 = v30;
  v21 = v19 - 0x220000000000LL;
  LODWORD(v30) = 0;
  v22 = *(_QWORD *)(v20 + 48);
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v21 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx((__int64 *)va);
    }
    while ( *(__int64 *)(v21 + 24) < 0 );
  }
  v23 = *(_BYTE *)(v21 + 34);
  *(_QWORD *)(v20 + 48) = v21;
  *(_BYTE *)(v21 + 34) = v23 & 0xF8 | 5;
  *(_QWORD *)v21 ^= (*(_QWORD *)v21 ^ (v22 >> 3)) & 0xFFFFFFFFFFELL;
  *(_BYTE *)(v21 + 34) ^= (*(_BYTE *)(v21 + 34) ^ v23) & 7;
  _InterlockedAnd64((volatile signed __int64 *)(v21 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return v17;
}
