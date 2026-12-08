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
  unsigned int v5; // r8d
  __int64 v6; // r10
  int v7; // edi
  BOOL v8; // ebp
  __int64 AnyMultiplexedVm; // rbx
  unsigned __int64 v10; // r15
  int v12; // r8d
  __int64 v13; // r10
  _OWORD v14[2]; // [rsp+30h] [rbp-58h] BYREF
  __int128 v15; // [rsp+50h] [rbp-38h]
  __int64 v16; // [rsp+60h] [rbp-28h]

  v2 = *a2;
  v3 = *a1;
  v4 = MiDeterminePoolType(*a1);
  if ( v4 == 32 )
  {
    KeBugCheckEx(0x1Au, 0x5305uLL, v3, v2, v5);
  }
  v7 = v5 | 0x4000;
  v8 = v4 != 0;
  if ( (v5 & 0x8000) == 0 )
  {
    v7 = v5;
  }
  LODWORD(AnyMultiplexedVm) = v7;
  if ( (v7 & 0x4000) != 0 )
  {
    if ( (v4 & 1) != 0 )
    {
      memset(v14, 0, sizeof(v14));
      v16 = 0LL;
      v15 = 0LL;
      AnyMultiplexedVm = (__int64)MiGetAnyMultiplexedVm(2);
      MiDeleteSystemPagableVm(
        AnyMultiplexedVm,
        0LL,
        ((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
        v13,
        v12 != 0,
        (__int64)v14);
      v10 = v15;
      MiReturnCommit(
        *(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(AnyMultiplexedVm + 174)),
        v15 - *((_QWORD *)&v14[0] + 1));
      LOWORD(AnyMultiplexedVm) = v7;
    }
    else
    {
      if ( (v7 & 0x40000000) == 0 && MmProtectFreedNonPagedPool )
      {
        LODWORD(AnyMultiplexedVm) = v7 | 0x40000000;
      }
      v10 = MiClearNonPagedPtes(v3, v6, AnyMultiplexedVm, 1u);
    }
    if ( v10 )
    {
      MiCountSystemPool(v8 + 5, v10, 0);
    }
  }
  if ( (AnyMultiplexedVm & 0x8000) != 0 )
  {
    MiReturnSystemVa(v3, v2 + v3, v8 + 5, (_QWORD *)2);
  }
  return 0LL;
}
