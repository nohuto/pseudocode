/*
 * XREFs of NtfsFsdSetInformation @ 0x1C0136720
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A290 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsGetVcbFromIrp @ 0x1C000B1D0 (NtfsGetVcbFromIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x1C00CB688 (NtfsWaitForOplockCompletionEvent.c)
 *     NtfsCommonSetInformation @ 0x1C0136A20 (NtfsCommonSetInformation.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0188D9C (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonSetInformationOnNewStack @ 0x1C021B84C (NtfsCommonSetInformationOnNewStack.c)
 */

__int64 __fastcall NtfsFsdSetInformation(__int64 a1, _IRP *a2)
{
  unsigned int v3; // ebx
  unsigned __int64 v4; // rdi
  int v5; // r15d
  char v6; // r14
  __int64 VcbFromIrp; // rax
  ULONG_PTR v8; // r13
  BOOLEAN IsOperationSynchronous; // al
  __int64 v10; // rax
  unsigned int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v15; // [rsp+20h] [rbp-A8h]
  unsigned __int64 LowLimit[2]; // [rsp+40h] [rbp-88h] BYREF
  struct _KEVENT v17; // [rsp+50h] [rbp-78h] BYREF
  _OWORD v18[2]; // [rsp+68h] [rbp-60h] BYREF
  __int64 v19; // [rsp+88h] [rbp-40h]
  __int64 v20; // [rsp+E0h] [rbp+18h] BYREF
  unsigned __int64 HighLimit; // [rsp+E8h] [rbp+20h] BYREF

  memset(v18, 0, sizeof(v18));
  v19 = 0LL;
  v3 = 0;
  v4 = 0LL;
  v20 = 0LL;
  v5 = 0;
  memset(&v17, 0, sizeof(v17));
  v6 = 0;
  KeInitializeEvent(&v17, NotificationEvent, 0);
  KeEnterCriticalRegion();
  VcbFromIrp = NtfsGetVcbFromIrp((__int64)a2);
  v8 = NtfsInitializeTopLevelIrp((__int64)v18, 0, VcbFromIrp);
  LowLimit[1] = v8;
  do
  {
    if ( v4 )
    {
      if ( v3 == -1073741432 )
      {
        v6 = 1;
        NtfsCheckpointForLogFileFull(v4);
        if ( (unsigned int)++v5 >= 2 )
          *(_DWORD *)(v4 + 4) |= 0x10u;
      }
      else if ( v3 == -1073741608 )
      {
        v6 = 1;
      }
    }
    else
    {
      IsOperationSynchronous = IoIsOperationSynchronous(a2);
      NtfsInitializeIrpContextInternal(a2, IsOperationSynchronous, 1, (unsigned __int64 *)&v20);
      v4 = v20;
      NtfsUpdateIrpContextWithTopLevel(v20, v8);
    }
    if ( v4 )
      NtfsPreRequestProcessingExtend(v4, v3);
    if ( !v6 )
    {
      v10 = *((_QWORD *)a2 + 23);
      if ( *(_DWORD *)(v10 + 16) == 20 )
        *(_QWORD *)(v10 - 64) = -1LL;
    }
    *(_QWORD *)(v4 + 208) = &v17;
    HighLimit = 0LL;
    LowLimit[0] = 0LL;
    IoGetStackLimits(LowLimit, &HighLimit);
    if ( (unsigned __int64)&HighLimit - LowLimit[0] <= 0x3000 )
      v11 = NtfsCommonSetInformationOnNewStack(v4, a2);
    else
      v11 = NtfsCommonSetInformation(v4);
    v3 = v11;
    if ( v11 == 871 )
    {
      *(_BYTE *)(*((_QWORD *)a2 + 23) + 3LL) &= ~1u;
      NtfsWaitForOplockCompletionEvent(v12, a2, v13, &v17, v15, 0);
    }
  }
  while ( v3 == -1073741608 || v3 == 871 || v3 == -1073741432 );
  KeLeaveCriticalRegion();
  return v3;
}
