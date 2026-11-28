/*
 * XREFs of NtfsProcessTreeForRename @ 0x1C0187E20
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C01019D0 (NtfsSetRenameInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C021CFCC (NtfsSetShortNameInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x1C0037B04 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     NtfsCheckScbForLinkRemoval @ 0x1C0188038 (NtfsCheckScbForLinkRemoval.c)
 */

__int64 __fastcall NtfsProcessTreeForRename(_DWORD *Context, _IRP *Irp, __int64 a3, __int64 a4, CLFS_LSN *a5)
{
  unsigned __int32 v8; // ebx
  unsigned __int64 v9; // rcx
  unsigned int v10; // r8d
  unsigned int v12; // [rsp+98h] [rbp+20h] BYREF

  v12 = 0;
  v8 = NtfsCheckScbForLinkRemoval((int)Context, (__int64)&v12, a5);
  if ( v8 == 259 )
  {
    v9 = *((_QWORD *)Irp + 7);
    if ( v9 && v12 >= v9 )
    {
      if ( (!Context || (Context[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        McTemplateU0ppwwpidd_EtwWriteTransfer(*(_QWORD *)(a3 + 176), &fileinfo_c20446, KeGetCurrentThread());
      }
      v8 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        v10 = 1003501;
LABEL_21:
        NtfsStatusTraceAndDebugInternal(0LL, v8, v10);
      }
    }
    else
    {
      *((_QWORD *)Irp + 7) = v12;
      v8 = FsRtlCheckOplock((POPLOCK)0x58, Irp, Context, NtfsOplockComplete, (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
      if ( !v8 )
        NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1003526LL);
      if ( NtfsStatusDebugFlags
        && (((v8 - 294) & 0xFFFFFFFA) != 0 || v8 == 295)
        && v8 < 0xFFFFFFED
        && v8 != -1073741802
        && v8 + 2147483643 > 1
        && v8 != -1073741807
        && v8 != 259
        && v8 != -1073741608 )
      {
        v10 = 1003530;
        goto LABEL_21;
      }
    }
  }
  return v8;
}
