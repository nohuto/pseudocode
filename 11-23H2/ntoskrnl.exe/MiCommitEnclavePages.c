/*
 * XREFs of MiCommitEnclavePages
 * Callers:
 *     MiAllocateVirtualMemory
 * Callees:
 *     KeShouldYieldProcessor
 *     MI_READ_PTE_LOCK_FREE
 *     MiAddPagesToEnclave
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiPageTableLockIsContended
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWorkingSetIsContended
 */

__int64 __fastcall MiCommitEnclavePages(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        int a5,
        unsigned int a6)
{
  unsigned int v7; // r15d
  ULONG_PTR v8; // r12
  ULONG_PTR v9; // r13
  unsigned int v10; // ebx
  ULONG_PTR v11; // rbp
  unsigned __int64 v12; // r14
  unsigned __int64 v13; // rdi
  unsigned __int64 *v14; // rsi
  unsigned __int8 v15; // al
  __int64 v16; // rdx
  unsigned __int8 v17; // r15
  __int64 v18; // rdx
  bool v19; // zf
  unsigned __int64 v20; // rax
  unsigned __int8 v22; // [rsp+80h] [rbp+28h]

  if ( a5 != 4096 )
  {
    return 3221225715LL;
  }
  v7 = a6;
  if ( (a6 & 7) == 0 || a6 > 7 || (a6 & 5) == 5 )
  {
    return 3221225714LL;
  }
  v8 = ((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v9 = ((a4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v10 = 0;
  v11 = v8;
  v12 = 0LL;
  v13 = 0LL;
  v14 = &KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors.StaticBitmap[26];
  v15 = MiLockWorkingSetShared((__int64)v14);
  v22 = v15;
  if ( v8 > v9 )
  {
    goto LABEL_28;
  }
  v17 = v15;
  do
  {
    if ( (v11 & 0x78) != 0 || v11 == v8 )
    {
      if ( !v13 )
      {
        goto LABEL_21;
      }
LABEL_19:
      if ( (v11 & 0xFFF) != 0 )
      {
        goto LABEL_22;
      }
      MiUnlockPageTableInternal((__int64)v14, v13);
      goto LABEL_21;
    }
    if ( MiWorkingSetIsContended((__int64)v14) || KeShouldYieldProcessor() )
    {
      if ( v13 )
      {
LABEL_16:
        MiUnlockPageTableInternal((__int64)v14, v13);
      }
      LOBYTE(v18) = v17;
      MiUnlockWorkingSetShared(v14, v18);
      MiLockWorkingSetShared((__int64)v14);
      goto LABEL_21;
    }
    if ( v13 )
    {
      if ( (unsigned int)MiPageTableLockIsContended((__int64)v14, v13) )
      {
        goto LABEL_16;
      }
      goto LABEL_19;
    }
LABEL_21:
    v13 = ((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    MiMakeSystemAddressValid(v11, 0LL, (*(_DWORD *)(a2 + 48) >> 12) & 0x7F, v17, 0);
LABEL_22:
    v19 = (MI_READ_PTE_LOCK_FREE(v11) & 1) == 0;
    v20 = v12 + 1;
    if ( !v19 )
    {
      v20 = v12;
    }
    v11 += 8LL;
    v12 = v20;
  }
  while ( v11 <= v9 );
  v7 = a6;
  if ( v13 )
  {
    MiUnlockPageTableInternal((__int64)v14, v13);
  }
  v15 = v22;
LABEL_28:
  LOBYTE(v16) = v15;
  MiUnlockWorkingSetShared(v14, v16);
  if ( v12 )
  {
    return (unsigned int)MiAddPagesToEnclave(a2, v12, v8, v9, v7);
  }
  return v10;
}
