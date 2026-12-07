/*
 * XREFs of MmFreePoolMemory
 * Callers:
 *     MmAllocatePoolMemory
 *     RtlpCSparseBitmapPageDecommit
 *     RtlpHpEnvFreeVA
 *     RtlpHpVaMgrCtxFree
 * Callees:
 *     KeBugCheckEx
 *     MiClearNonPagedPtes
 *     MiCountSystemPool
 *     MiDeleteSystemPagableVm
 *     MiDeterminePoolType
 *     MiGetAnyMultiplexedVm
 *     MiReturnCommit
 *     MiReturnSystemVa
 */

__int64 __fastcall MmFreePoolMemory(unsigned __int64 *a1, ULONG_PTR *a2)
{
  ULONG_PTR v2; // r14
  ULONG_PTR v3; // rsi
  int v4; // eax
  __int64 v5; // rdx
  unsigned int v6; // r8d
  __int64 v7; // r10
  int v8; // edi
  BOOL v9; // ebp
  __int64 AnyMultiplexedVm; // rbx
  __int64 v11; // r8
  unsigned __int64 v12; // r15
  int v14; // r8d
  __int64 v15; // r10
  __int64 v16; // r8
  __int64 v17; // r9
  _OWORD v18[2]; // [rsp+30h] [rbp-58h] BYREF
  __int128 v19; // [rsp+50h] [rbp-38h]
  __int64 v20; // [rsp+60h] [rbp-28h]

  v2 = *a2;
  v3 = *a1;
  v4 = MiDeterminePoolType(*a1);
  if ( v4 == 32 )
  {
    KeBugCheckEx(0x1Au, 0x5305uLL, v3, v2, v6);
  }
  v8 = v6 | 0x4000;
  v9 = v4 != 0;
  if ( (v6 & 0x8000) == 0 )
  {
    v8 = v6;
  }
  LODWORD(AnyMultiplexedVm) = v8;
  if ( (v8 & 0x4000) != 0 )
  {
    v11 = v8 & 0x40000000;
    if ( (v4 & 1) != 0 )
    {
      memset(v18, 0, sizeof(v18));
      v20 = 0LL;
      v19 = 0LL;
      AnyMultiplexedVm = (__int64)MiGetAnyMultiplexedVm(2, v5, v11);
      MiDeleteSystemPagableVm(
        AnyMultiplexedVm,
        0LL,
        ((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
        v15,
        v14 != 0,
        (__int64)v18);
      v12 = v19;
      MiReturnCommit(
        *(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(AnyMultiplexedVm + 174)),
        v19 - *((_QWORD *)&v18[0] + 1),
        v16,
        v17);
      LOWORD(AnyMultiplexedVm) = v8;
    }
    else
    {
      if ( !(_DWORD)v11 && MmProtectFreedNonPagedPool )
      {
        LODWORD(AnyMultiplexedVm) = v8 | 0x40000000;
      }
      v12 = MiClearNonPagedPtes(v3, v7, AnyMultiplexedVm, 1u);
    }
    if ( v12 )
    {
      MiCountSystemPool(v9 + 5, v12, 0);
    }
  }
  if ( (AnyMultiplexedVm & 0x8000) != 0 )
  {
    MiReturnSystemVa(v3, v2 + v3, v9 + 5, (_QWORD *)2);
  }
  return 0LL;
}
