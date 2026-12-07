/*
 * XREFs of MiAddPagesToEnclave
 * Callers:
 *     MiCommitEnclavePages
 * Callees:
 *     KeAddEnclavePage
 *     KeShouldYieldProcessor
 *     MI_READ_PTE_LOCK_FREE
 *     MiGetPageForEnclave
 *     MiInitializeEnclavePfn
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiMakeValidPte
 *     MiMapPageInHyperSpaceWorker
 *     MiPageTableLockIsContended
 *     MiReserveEnclavePages
 *     MiReturnEnclavePage
 *     MiReturnReservedEnclavePages
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiUnmapPageInHyperSpaceWorker
 *     MiWorkingSetIsContended
 *     MiWriteEnclavePte
 */

__int64 __fastcall MiAddPagesToEnclave(__int64 a1, unsigned __int64 a2, ULONG_PTR a3, ULONG_PTR a4, unsigned int a5)
{
  ULONG_PTR v5; // r14
  unsigned __int64 v6; // rbx
  __int64 result; // rax
  __int64 v9; // rbp
  unsigned __int64 *v10; // rsi
  __int64 v11; // rcx
  unsigned __int64 v12; // rax
  int v13; // r9d
  int v14; // r10d
  void *v15; // rcx
  char v16; // cl
  char v17; // al
  unsigned __int64 v18; // rdi
  __int64 v19; // r12
  __int64 v20; // rdx
  unsigned __int8 v21; // r13
  ULONG_PTR v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rax
  unsigned __int64 PageForEnclave; // r13
  unsigned __int64 v26; // rbx
  int v27; // r12d
  unsigned __int64 ValidPte; // rax
  char v29; // [rsp+30h] [rbp-78h]
  int v30; // [rsp+34h] [rbp-74h] BYREF
  int v31; // [rsp+38h] [rbp-70h]
  __int64 v32; // [rsp+40h] [rbp-68h]
  __int64 v33; // [rsp+48h] [rbp-60h]
  __int64 v34; // [rsp+50h] [rbp-58h]
  __int64 v35; // [rsp+58h] [rbp-50h]
  unsigned __int8 v36; // [rsp+B0h] [rbp+8h]
  unsigned __int64 v37; // [rsp+B8h] [rbp+10h]

  v30 = 0;
  v5 = a3;
  v6 = a2;
  if ( (*(_DWORD *)(a1 + 64) & 2) != 0 && (*(_DWORD *)(a1 + 72) & 1) == 0 )
  {
    return 3221225496LL;
  }
  v9 = 0LL;
  v10 = &KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors.StaticBitmap[26];
  v11 = *(_QWORD *)(qword_140C67488 + 8LL * *((unsigned __int16 *)v10 + 87));
  v12 = *(_QWORD *)(a1 + 104);
  v33 = v11;
  if ( v12 >= a2 || (v9 = a2 - v12, result = MiReserveEnclavePages(a1, v11, a2 - v12), (int)result >= 0) )
  {
    v13 = *(_DWORD *)(a1 + 64) & 2;
    v14 = 4;
    v15 = 0LL;
    if ( !v13 )
    {
      v15 = qword_140C697D8;
    }
    v34 = (__int64)v15;
    v16 = (a5 >> 1) & 2 | 0x35;
    if ( (a5 & 2) == 0 )
    {
      v16 = (a5 >> 1) & 2 | 0x31;
    }
    if ( !v13 )
    {
      v14 = a5;
    }
    v31 = v14;
    v17 = v16 | 0x40;
    if ( !v13 )
    {
      v17 = v16;
    }
    v29 = v17;
    v18 = 0LL;
    v35 = (__int64)(*(_QWORD *)(a1 + 80) << 25) >> 16;
    v19 = (__int64)(v5 << 25) >> 16;
    v32 = v19;
    v21 = MiLockWorkingSetShared((__int64)v10);
    v36 = v21;
    v22 = a3;
    if ( a3 > a4 )
    {
LABEL_42:
      v27 = 0;
      goto LABEL_43;
    }
    while ( (v5 & 0x78) == 0 && v5 != v22 )
    {
      if ( MiWorkingSetIsContended((__int64)v10) || KeShouldYieldProcessor() )
      {
        if ( v18 )
        {
LABEL_23:
          MiUnlockPageTableInternal((__int64)v10, v18);
        }
        LOBYTE(v23) = v21;
        MiUnlockWorkingSetShared(v10, v23);
        MiLockWorkingSetShared((__int64)v10);
        goto LABEL_28;
      }
      if ( v18 )
      {
        if ( (unsigned int)MiPageTableLockIsContended((__int64)v10, v18) )
        {
          goto LABEL_23;
        }
        goto LABEL_26;
      }
LABEL_28:
      v18 = ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiMakeSystemAddressValid(v5, 0LL, (*(_DWORD *)(a1 + 48) >> 12) & 0x7F, v21, 0);
LABEL_29:
      if ( (MI_READ_PTE_LOCK_FREE(v5) & 1) == 0 )
      {
        v24 = v9 - 1;
        if ( v9 != v6 )
        {
          v24 = v9;
        }
        v37 = v6 - 1;
        v9 = v24;
        PageForEnclave = MiGetPageForEnclave(a1, v33);
        v26 = MiMapPageInHyperSpaceWorker(PageForEnclave, 0LL, 0x80000000);
        v27 = KeAddEnclavePage(v35, v34, v26, v19, v29, &v30);
        MiUnmapPageInHyperSpaceWorker(v26, 0x11u, 0x80000000LL);
        if ( v27 < 0 )
        {
          MiReturnEnclavePage(PageForEnclave);
          if ( v27 == -1073740657 )
          {
            v27 = -1073741823;
          }
          if ( v18 )
          {
            MiUnlockPageTableInternal((__int64)v10, v18);
          }
LABEL_43:
          LOBYTE(v20) = v36;
          MiUnlockWorkingSetShared(v10, v20);
          if ( v9 )
          {
            MiReturnReservedEnclavePages(a1, v9);
          }
          return (unsigned int)v27;
        }
        MiInitializeEnclavePfn(PageForEnclave, v5, v31);
        ValidPte = MiMakeValidPte(v5, PageForEnclave, v31 | 0x80000000);
        MiWriteEnclavePte(v5, ValidPte, a1, 0, 0);
        v6 = v37;
        v19 = v32;
        v21 = v36;
      }
      v19 += 4096LL;
      v5 += 8LL;
      v32 = v19;
      if ( v5 > a4 )
      {
        if ( v18 )
        {
          MiUnlockPageTableInternal((__int64)v10, v18);
        }
        goto LABEL_42;
      }
      v22 = a3;
    }
    if ( !v18 )
    {
      goto LABEL_28;
    }
LABEL_26:
    if ( (v5 & 0xFFF) != 0 )
    {
      goto LABEL_29;
    }
    MiUnlockPageTableInternal((__int64)v10, v18);
    goto LABEL_28;
  }
  return result;
}
