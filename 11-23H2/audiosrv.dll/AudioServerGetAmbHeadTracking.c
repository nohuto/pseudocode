/*
 * XREFs of AudioServerGetAmbHeadTracking
 * Callers:
 *     <none>
 * Callees:
 *     ??0SetActivityIdFromVadServer@@QEAA@PEAX@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?GetStreamAmbHeadTracking@CVADServer@@UEAAJ_KPEAH@Z
 *     __security_check_cookie
 */

__int64 __fastcall AudioServerGetAmbHeadTracking(CVADServer *this, __int64 a2, int *a3)
{
  int StreamAmbHeadTracking; // eax
  unsigned int v7; // ebx
  _BYTE v9[16]; // [rsp+20h] [rbp-48h] BYREF
  GUID ActivityId; // [rsp+30h] [rbp-38h] BYREF

  SetActivityIdFromVadServer::SetActivityIdFromVadServer((SetActivityIdFromVadServer *)v9, (char *)this);
  StreamAmbHeadTracking = CVADServer::GetStreamAmbHeadTracking(this, a2, a3);
  v7 = StreamAmbHeadTracking;
  if ( StreamAmbHeadTracking < 0 )
  {
    AudSrvTraceLoggingErrorHelper("AudioServerGetAmbHeadTracking", 4549, StreamAmbHeadTracking);
  }
  EtwEventActivityIdControl(4u, &ActivityId);
  return v7;
}
