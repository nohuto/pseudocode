/*
 * XREFs of MiLockStandbyLookasidePage
 * Callers:
 *     MiRemoveLowestPriorityStandbyPage
 * Callees:
 *     KeYieldProcessorEx
 *     MiAcquirePageListLock
 *     MiPickStandbyLookasideIndex
 *     MiReplaceStandbyLookaside
 */

__int64 __fastcall MiLockStandbyLookasidePage(__int64 a1, unsigned __int8 *a2, unsigned int a3)
{
  __int64 v3; // rax
  __int64 v4; // r8
  int v6; // r14d
  int v7; // r12d
  unsigned int v8; // ebp
  unsigned int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // r10
  ULONG_PTR v12; // rsi
  __int64 v13; // rdi
  __int64 v15; // [rsp+60h] [rbp+8h]
  int v16; // [rsp+70h] [rbp+18h] BYREF
  __int64 v17; // [rsp+78h] [rbp+20h]

  v3 = 88LL * a3;
  v4 = (unsigned __int64)a3 << 9;
  v17 = v3 + a1 + 2944;
  v6 = 0;
  v15 = v4 + a1 + 7424;
  v7 = 0;
  v8 = 0;
  v9 = MiPickStandbyLookasideIndex(a1, (__int64)a2, v4, v15);
  while ( 1 )
  {
    v12 = *(_QWORD *)(v10 + 8LL * v9);
    if ( v12 != -1LL )
    {
      break;
    }
LABEL_12:
    ++v8;
    v9 = ((_BYTE)v9 + 1) & 0x3F;
    if ( v8 >= 0x40 )
    {
      return -1LL;
    }
  }
  v16 = 0;
  v13 = 48 * v12 - 0x220000000000LL;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v13 + 24), 0x3FuLL) )
  {
    do
    {
      do
      {
        KeYieldProcessorEx(&v16);
      }
      while ( *(__int64 *)(v13 + 24) < 0 );
    }
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v13 + 24), 0x3FuLL) );
    v10 = v15;
    v11 = v17;
  }
  if ( *(_QWORD *)(v10 + 8LL * v9) != v12 )
  {
LABEL_11:
    _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v11 = v17;
    --v8;
    LOBYTE(v9) = v9 - 1;
    goto LABEL_12;
  }
  if ( !(unsigned int)MiAcquirePageListLock(v11, 48 * v12 - 0x220000000000LL, v6, (__int64)a2) )
  {
    v10 = v15;
    if ( ++v7 == 8 )
    {
      v6 = 1;
    }
    goto LABEL_11;
  }
  MiReplaceStandbyLookaside(v12, 0xFFFFFFFFFFFFFFFFuLL, *a2);
  return v12;
}
