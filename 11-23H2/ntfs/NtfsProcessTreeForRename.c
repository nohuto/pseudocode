/*
 * XREFs of NtfsProcessTreeForRename @ 0x1C00E2230
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00E93FC (NtfsSetRenameInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C02263E8 (NtfsSetShortNameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x1C004C6A4 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     NtfsCheckScbForLinkRemoval @ 0x1C00E2448 (NtfsCheckScbForLinkRemoval.c)
 */

__int64 __fastcall NtfsProcessTreeForRename(_DWORD *Context, _IRP *Irp, __int64 a3, __int64 a4, CLFS_LSN *a5)
{
  unsigned __int32 v8; // ebx
  unsigned __int64 v9; // rcx
  unsigned int v10; // r8d
  __int64 v11; // rcx
  __int64 v13; // [rsp+60h] [rbp-18h] BYREF
  unsigned int v14; // [rsp+98h] [rbp+20h] BYREF

  v13 = 0LL;
  v14 = 0;
  v8 = NtfsCheckScbForLinkRemoval((int)Context, a3, 0, (int)&v13, (__int64)&v14, a5);
  if ( v8 == 259 )
  {
    v9 = *((_QWORD *)Irp + 7);
    if ( v9 && v14 >= v9 )
    {
      if ( (!Context || (Context[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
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
      *((_QWORD *)Irp + 7) = v14;
      v8 = FsRtlCheckOplock(
             (POPLOCK)(v11 + 88),
             Irp,
             Context,
             NtfsOplockComplete,
             (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
      if ( !v8 )
        NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1003513LL);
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
