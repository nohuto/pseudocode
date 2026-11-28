/*
 * XREFs of NtfsFsdSetInformation @ 0x1C0128880
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A4F0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsGetVcbFromIrp @ 0x1C000A800 (NtfsGetVcbFromIrp.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     NtfsCommonSetInformation @ 0x1C0128BA0 (NtfsCommonSetInformation.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x1C016B124 (NtfsWaitForOplockCompletionEvent.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0189EFC (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonSetInformationOnNewStack @ 0x1C022519C (NtfsCommonSetInformationOnNewStack.c)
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
  __int64 v10; // rax
  unsigned int v11; // eax
  __int64 v12; // r8
  __int64 v13; // rcx
  unsigned __int64 LowLimit[2]; // [rsp+40h] [rbp-78h] BYREF
  struct _KEVENT v16; // [rsp+50h] [rbp-68h] BYREF
  _OWORD v17[2]; // [rsp+68h] [rbp-50h] BYREF
  __int64 v18; // [rsp+88h] [rbp-30h]
  __int64 v19; // [rsp+D0h] [rbp+18h] BYREF
  unsigned __int64 HighLimit; // [rsp+D8h] [rbp+20h] BYREF

  memset(v17, 0, sizeof(v17));
  v18 = 0LL;
  v3 = 0;
  v4 = 0LL;
  v19 = 0LL;
  v5 = 0;
  memset(&v16, 0, sizeof(v16));
  v6 = 0;
  KeInitializeEvent(&v16, NotificationEvent, 0);
  KeEnterCriticalRegion();
  VcbFromIrp = NtfsGetVcbFromIrp((__int64)a2);
  v8 = NtfsInitializeTopLevelIrp((__int64)v17, 0, VcbFromIrp);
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
      NtfsInitializeIrpContextInternal(a2, IsOperationSynchronous, 1, &v19);
      v4 = v19;
      NtfsUpdateIrpContextWithTopLevel(v19, v8);
    }
    if ( v4 )
      NtfsPreRequestProcessingExtend(v4, v3);
    if ( !v6 )
    {
      v10 = *((_QWORD *)a2 + 23);
      if ( *(_DWORD *)(v10 + 16) == 20 )
        *(_QWORD *)(v10 - 64) = -1LL;
    }
    *(_QWORD *)(v4 + 208) = &v16;
    HighLimit = 0LL;
    LowLimit[0] = 0LL;
    IoGetStackLimits(LowLimit, &HighLimit);
    if ( (unsigned __int64)&HighLimit - LowLimit[0] <= 0x3000 )
      v11 = NtfsCommonSetInformationOnNewStack(v4, a2);
    else
      v11 = NtfsCommonSetInformation(v4, a2);
    v3 = v11;
    if ( v11 == 871 )
    {
      v13 = *((_QWORD *)a2 + 23);
      *(_BYTE *)(v13 + 3) &= ~1u;
      NtfsWaitForOplockCompletionEvent(v13, a2, v12, &v16);
    }
  }
  while ( v3 == -1073741608 || v3 == 871 || v3 == -1073741432 );
  KeLeaveCriticalRegion();
  return v3;
}
