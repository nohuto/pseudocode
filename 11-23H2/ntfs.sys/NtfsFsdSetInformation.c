/*
 * XREFs of NtfsFsdSetInformation
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCheckpointForLogFileFull
 *     NtfsCommonSetInformation
 *     NtfsCommonSetInformationOnNewStack
 *     NtfsExceptionFilter
 *     NtfsGetVcbFromIrp
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 *     NtfsWaitForOplockCompletionEvent
 */

__int64 __fastcall NtfsFsdSetInformation(__int64 a1, _IRP *a2)
{
  unsigned int v3; // edi
  __int64 v4; // rsi
  int v5; // r13d
  char v6; // r15
  __int64 VcbFromIrp; // rax
  ULONG_PTR v8; // r12
  BOOLEAN IsOperationSynchronous; // al
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int v11; // eax
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-98h]
  unsigned __int64 LowLimit[2]; // [rsp+40h] [rbp-78h] BYREF
  _KEVENT v17; // [rsp+50h] [rbp-68h] BYREF
  _OWORD v18[2]; // [rsp+68h] [rbp-50h] BYREF
  __int64 v19; // [rsp+88h] [rbp-30h]
  __int64 v20; // [rsp+D0h] [rbp+18h] BYREF
  unsigned __int64 HighLimit; // [rsp+D8h] [rbp+20h] BYREF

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
        NtfsCheckpointForLogFileFull((_LIST_ENTRY *)v4);
        if ( (unsigned int)++v5 >= 2 )
        {
          *(_DWORD *)(v4 + 4) |= 0x10u;
        }
      }
      else if ( v3 == -1073741608 )
      {
        v6 = 1;
      }
    }
    else
    {
      IsOperationSynchronous = IoIsOperationSynchronous(a2);
      NtfsInitializeIrpContextInternal(a2, IsOperationSynchronous, 1, &v20);
      v4 = v20;
      NtfsUpdateIrpContextWithTopLevel(v20, v8);
    }
    if ( v4 )
    {
      NtfsPreRequestProcessingExtend(v4, v3);
    }
    if ( !v6 )
    {
      CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
      if ( CurrentStackLocation->Parameters.Create.Options == 20 )
      {
        CurrentStackLocation[-1].Parameters.WMI.ProviderId = -1LL;
      }
    }
    *(_QWORD *)(v4 + 208) = &v17;
    HighLimit = 0LL;
    LowLimit[0] = 0LL;
    IoGetStackLimits(LowLimit, &HighLimit);
    if ( (unsigned __int64)&HighLimit - LowLimit[0] <= 0x3000 )
    {
      v11 = NtfsCommonSetInformationOnNewStack((_LIST_ENTRY *)v4, a2);
    }
    else
    {
      v11 = NtfsCommonSetInformation(v4, a2);
    }
    v3 = v11;
    if ( v11 == 871 )
    {
      v13 = (__int64)a2->Tail.Overlay.CurrentStackLocation;
      *(_BYTE *)(v13 + 3) &= ~1u;
      NtfsWaitForOplockCompletionEvent(v13, a2, v12, &v17, v15, 0);
    }
  }
  while ( v3 == -1073741608 || v3 == 871 || v3 == -1073741432 );
  KeLeaveCriticalRegion();
  return v3;
}
