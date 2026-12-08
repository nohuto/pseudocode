/*
 * XREFs of MiProbeAndLockPages
 * Callers:
 *     CcLockSystemCacheBuffer
 *     CcPrepareMdlWrite
 *     CcZeroDataInCache
 *     IopProbeAndLockPages
 *     IopProbeAndLockPages_0
 *     IopProbeAndLockPages_1
 *     IopProbeAndLockPages_2
 *     KiOpPatchCode
 *     MiGetWorkingSetInfo
 *     MiGetWorkingSetInfoList
 *     MiLockRetpolineStubs
 *     MiPrepareImagePagesForHotPatch
 *     MmProbeAndLockPagesPrivate
 *     PspIumAllocatePartitionState
 *     SmPrepareForFatalPageError
 *     VmProbeAndLockPages
 *     VslFinalizeSecureImageHash
 *     VslpLockMdlForTransfer
 *     VslpLockPagesForTransfer
 * Callees:
 *     memset
 *     MiProbeAndLockComplete
 *     MiProbeAndLockPacket
 *     MiProbeAndLockPrepare
 *     MiReturnFullProcessCommitment
 *     MiUnlockAndDereferenceVad
 *     RtlRaiseStatus
 */

void __fastcall MiProbeAndLockPages(__int64 a1, char a2, signed __int32 a3)
{
  NTSTATUS v6; // eax
  int v7; // eax
  NTSTATUS v8; // eax
  _BYTE *v9; // rbx
  NTSTATUS v10; // edi
  int v11; // edx
  ULONG_PTR v12; // r8
  int v13; // eax
  ULONG_PTR v14; // rdx
  unsigned __int64 v15; // rdx
  signed __int32 v16; // [rsp+20h] [rbp-D8h]
  ULONG_PTR v17[22]; // [rsp+40h] [rbp-B8h] BYREF

  memset(v17, 0, sizeof(v17));
  LOBYTE(v16) = a2;
  v6 = MiProbeAndLockPrepare(
         (__int64)v17,
         (PMDL)a1,
         *(_QWORD *)(a1 + 32) + *(unsigned int *)(a1 + 44),
         *(unsigned int *)(a1 + 40),
         v16,
         a3,
         1);
  if ( v6 < 0 )
  {
    RtlRaiseStatus(v6);
  }
  v7 = MiProbeAndLockPacket((__int64)v17);
  v8 = MiProbeAndLockComplete((__int64)v17, v7, 3);
  v9 = (_BYTE *)v17[16];
  v10 = v8;
  if ( v17[16] )
  {
    v11 = *(_DWORD *)(v17[16] + 52);
    v12 = v17[14] + (v11 & 0x7FFFFFFF | ((unsigned __int64)*(unsigned __int8 *)(v17[16] + 34) << 31));
    v13 = v11 ^ (v12 ^ v11) & 0x7FFFFFFF;
    v14 = v17[15];
    *(_DWORD *)(v17[16] + 52) = v13;
    v9[34] = v12 >> 31;
    v15 = v14 - v17[14];
    if ( v15 )
    {
      MiReturnFullProcessCommitment(v17[11], v15);
    }
    MiUnlockAndDereferenceVad(v9);
  }
  if ( v10 < 0 )
  {
    RtlRaiseStatus(v10);
  }
}
