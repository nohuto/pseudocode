/*
 * XREFs of NtfsProcessTreeForRename
 * Callers:
 *     NtfsSetRenameInfo
 *     NtfsSetShortNameInfo
 * Callees:
 *     McTemplateU0ppwwpidd_EtwWriteTransfer
 *     NtfsCheckScbForLinkRemoval
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsProcessTreeForRename(_DWORD *Context, PIRP Irp, __int64 a3, __int64 a4, CLFS_LSN *a5)
{
  unsigned int v8; // ebx
  ULONG_PTR Information; // rcx
  unsigned int v10; // r8d
  __int64 v11; // rcx
  __int64 v13; // [rsp+60h] [rbp-18h] BYREF
  unsigned int v14; // [rsp+98h] [rbp+20h] BYREF

  v13 = 0LL;
  v14 = 0;
  v8 = NtfsCheckScbForLinkRemoval((__int64)Context, a3, 0, &v13, &v14, a5);
  if ( v8 == 259 )
  {
    Information = Irp->IoStatus.Information;
    if ( Information && v14 >= Information )
    {
      if ( (!Context || (Context[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
      {
        McTemplateU0ppwwpidd_EtwWriteTransfer(*(_QWORD *)(a3 + 176), &fileinfo_c20433, KeGetCurrentThread());
      }
      v8 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        v10 = 1003488;
LABEL_21:
        NtfsStatusTraceAndDebugInternal(0LL, v8, v10);
      }
    }
    else
    {
      v11 = v13;
      Irp->IoStatus.Information = v14;
      v8 = FsRtlCheckOplock(
             (POPLOCK)(v11 + 88),
             Irp,
             Context,
             (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsOplockComplete,
             (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
      if ( !v8 )
      {
        NtfsRaiseStatusInternal((__int64)Context, 0xC00000D8, 0LL, 0LL, 1003513LL);
      }
      if ( NtfsStatusDebugFlags
        && (((v8 - 294) & 0xFFFFFFFA) != 0 || v8 == 295)
        && v8 < 0xFFFFFFED
        && v8 != -1073741802
        && v8 + 2147483643 > 1
        && v8 != -1073741807
        && v8 != 259
        && v8 != -1073741608 )
      {
        v10 = 1003517;
        goto LABEL_21;
      }
    }
  }
  return v8;
}
