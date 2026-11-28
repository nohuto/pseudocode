/*
 * XREFs of NtfsFsdFileSystemControl @ 0x1C00F4D20
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A4F0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsGetVcbFromIrp @ 0x1C000A800 (NtfsGetVcbFromIrp.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     NtfsPostRequest @ 0x1C00254E8 (NtfsPostRequest.c)
 *     NtfsVerifyVolumeRequest @ 0x1C006B828 (NtfsVerifyVolumeRequest.c)
 *     NtfsCommonFileSystemControl @ 0x1C00F4F44 (NtfsCommonFileSystemControl.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0189ECC (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdFileSystemControl(__int64 a1, _IRP *a2)
{
  __int64 VcbFromIrp; // rax
  _DWORD *v4; // rdi
  __int64 v5; // rcx
  char v6; // al
  int v7; // eax
  unsigned int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // ebx
  _QWORD *v12; // [rsp+28h] [rbp-50h]
  ULONG_PTR v13; // [rsp+30h] [rbp-48h]
  _OWORD v14[2]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v15; // [rsp+58h] [rbp-20h]
  BOOLEAN IsOperationSynchronous; // [rsp+90h] [rbp+18h]
  _DWORD *v17; // [rsp+98h] [rbp+20h] BYREF

  memset(v14, 0, sizeof(v14));
  v15 = 0LL;
  v17 = 0LL;
  v12 = (_QWORD *)((char *)a2 + 184);
  if ( *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL) )
    IsOperationSynchronous = IoIsOperationSynchronous(a2);
  else
    IsOperationSynchronous = 1;
  KeEnterCriticalRegion();
  VcbFromIrp = NtfsGetVcbFromIrp((__int64)a2);
  v13 = NtfsInitializeTopLevelIrp((__int64)v14, 0, VcbFromIrp);
  NtfsInitializeIrpContextInternal(a2, IsOperationSynchronous, 1, (__int64 *)&v17);
  v4 = v17;
  NtfsUpdateIrpContextWithTopLevel((__int64)v17, v13);
  if ( v4 )
    NtfsPreRequestProcessingExtend((__int64)v4, 0);
  v5 = *v12;
  v6 = *(_BYTE *)(*v12 + 1LL);
  if ( v6 == 1 )
  {
    v8 = NtfsPostRequest(v4, a2, 1, 0);
  }
  else if ( v6 == 2 )
  {
    v8 = NtfsVerifyVolumeRequest(v4, a2);
  }
  else
  {
    v7 = *(_DWORD *)(v5 + 24);
    if ( v7 == 639040 || v7 == 639808 || v7 == 640032 )
    {
      *(_DWORD *)(v5 - 64) = -1;
      *(_DWORD *)(v5 - 56) = -1;
      *(_DWORD *)(v5 - 48) = 0;
    }
    if ( v7 == 590047 )
    {
      v9 = *v12;
      *(_DWORD *)(v9 - 64) = -1;
      *(_DWORD *)(v9 - 56) = -1;
      *(_DWORD *)(v9 - 48) = -1;
    }
    v8 = NtfsCommonFileSystemControl((_DWORD)v4);
  }
  v10 = v8;
  KeLeaveCriticalRegion();
  return v10;
}
