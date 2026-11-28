/*
 * XREFs of NtfsPagingFileCompletionRoutine @ 0x1C00378E0
 * Callers:
 *     NtfsSyncPagingFileCompletionRoutine @ 0x1C004FB40 (NtfsSyncPagingFileCompletionRoutine.c)
 * Callees:
 *     FsLibGetOriginatingProcessId @ 0x1C0009F90 (FsLibGetOriginatingProcessId.c)
 *     NtfsPostHotFix @ 0x1C004F00C (NtfsPostHotFix.c)
 *     NtfsGetVcbFromDeviceObject @ 0x1C005CB5C (NtfsGetVcbFromDeviceObject.c)
 *     NtfsIoFailurePostFileObjectError @ 0x1C005E1D4 (NtfsIoFailurePostFileObjectError.c)
 */

__int64 __fastcall NtfsPagingFileCompletionRoutine(__int64 a1, __int64 a2, char a3)
{
  NTSTATUS v4; // ecx
  __int64 v6; // rdi
  unsigned int OriginatingProcessId; // eax
  unsigned int v10; // ebp
  int VcbFromDeviceObject; // eax
  __int64 v12; // r8
  int v13; // r9d
  unsigned int v14; // [rsp+58h] [rbp+10h] BYREF
  __int64 v15; // [rsp+60h] [rbp+18h] BYREF

  v14 = 0;
  v4 = *(_DWORD *)(a2 + 48);
  v6 = *(_QWORD *)(a2 + 184);
  if ( v4 < 0 )
  {
LABEL_5:
    if ( v4 == -1073741670 )
      ++NtfsFailedHandedOffPagingFileOps;
    goto LABEL_7;
  }
  if ( v4 != 1073741834 )
  {
    if ( v4 != 1073741835 )
      return 0LL;
    goto LABEL_5;
  }
LABEL_7:
  if ( !FsRtlIsTotalDeviceFailure(v4) && *(_DWORD *)(a2 + 48) != -2147483626 && (a3 & 2) == 0 )
  {
    if ( (a3 & 4) != 0 && (int)IoGetGenericIrpExtension(a2, &v14) >= 0 )
    {
      OriginatingProcessId = v14;
    }
    else
    {
      OriginatingProcessId = (unsigned int)FsLibGetOriginatingProcessId(a2);
      v14 = OriginatingProcessId;
    }
    v15 = *(unsigned int *)(v6 + 16);
    v10 = OriginatingProcessId;
    VcbFromDeviceObject = NtfsGetVcbFromDeviceObject(a1);
    NtfsIoFailurePostFileObjectError(VcbFromDeviceObject, a2, v10, v13, v12, *(_DWORD *)(a2 + 48));
    if ( *(_DWORD *)(a2 + 48) == 1073741834 )
      *(_DWORD *)(a2 + 48) = 0;
    if ( *(_BYTE *)v6 != 3 )
      NtfsPostHotFix(a2, v10, (unsigned int)&v15, *(_QWORD *)(v6 + 24), *(_DWORD *)(v6 + 8));
  }
  if ( (a3 & 1) != 0 )
    *(_OWORD *)(*(_QWORD *)(a2 + 24) + 48LL) = *(_OWORD *)(a2 + 48);
  return 0LL;
}
