/*
 * XREFs of NtfsFsdFileSystemControl @ 0x1C00E8590
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsPostRequest @ 0x1C0008B40 (NtfsPostRequest.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A290 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsGetVcbFromIrp @ 0x1C000B1D0 (NtfsGetVcbFromIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsVerifyVolumeRequest @ 0x1C0068588 (NtfsVerifyVolumeRequest.c)
 *     NtfsCommonFileSystemControl @ 0x1C00E87B4 (NtfsCommonFileSystemControl.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0188D9C (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdFileSystemControl(__int64 a1, _IRP *a2)
{
  __int64 VcbFromIrp; // rax
  _DWORD *v4; // rdi
  int v5; // r8d
  __int64 v6; // rax
  char v7; // cl
  int v8; // edx
  unsigned int v9; // eax
  __int64 v10; // rax
  unsigned int v11; // ebx
  ULONG_PTR v13; // [rsp+28h] [rbp-50h]
  _OWORD v14[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v15; // [rsp+50h] [rbp-28h]
  BOOLEAN IsOperationSynchronous; // [rsp+90h] [rbp+18h]
  __int64 v17; // [rsp+98h] [rbp+20h] BYREF

  memset(v14, 0, sizeof(v14));
  v15 = 0LL;
  v17 = 0LL;
  if ( *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL) )
    IsOperationSynchronous = IoIsOperationSynchronous(a2);
  else
    IsOperationSynchronous = 1;
  KeEnterCriticalRegion();
  VcbFromIrp = NtfsGetVcbFromIrp((__int64)a2);
  v13 = NtfsInitializeTopLevelIrp((__int64)v14, 0, VcbFromIrp);
  NtfsInitializeIrpContextInternal(a2, IsOperationSynchronous, 1, (unsigned __int64 *)&v17);
  v4 = (_DWORD *)v17;
  NtfsUpdateIrpContextWithTopLevel(v17, v13);
  if ( v4 )
    NtfsPreRequestProcessingExtend((__int64)v4, 0);
  v6 = *((_QWORD *)a2 + 23);
  v7 = *(_BYTE *)(v6 + 1);
  if ( v7 == 1 )
  {
    LOBYTE(v5) = 1;
    v9 = NtfsPostRequest(v4, (__int64)a2, v5, 0);
  }
  else if ( v7 == 2 )
  {
    v9 = NtfsVerifyVolumeRequest((__int64)v4, (__int64)a2);
  }
  else
  {
    v8 = *(_DWORD *)(v6 + 24);
    if ( v8 == 639040 || v8 == 639808 || v8 == 640032 )
    {
      *(_DWORD *)(v6 - 64) = -1;
      *(_DWORD *)(v6 - 56) = -1;
      *(_DWORD *)(v6 - 48) = 0;
    }
    if ( v8 == 590047 )
    {
      v10 = *((_QWORD *)a2 + 23);
      *(_DWORD *)(v10 - 64) = -1;
      *(_DWORD *)(v10 - 56) = -1;
      *(_DWORD *)(v10 - 48) = -1;
    }
    v9 = NtfsCommonFileSystemControl((_DWORD)v4);
  }
  v11 = v9;
  KeLeaveCriticalRegion();
  return v11;
}
