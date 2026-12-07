/*
 * XREFs of AudioServerSetAmbRotation
 * Callers:
 *     <none>
 * Callees:
 *     ??0SetActivityIdFromVadServer@@QEAA@PEAX@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?SetStreamAmbRotation@CVADServer@@UEAAJ_KMMMM@Z
 *     __security_check_cookie
 */

__int64 __fastcall AudioServerSetAmbRotation(CVADServer *this, __int64 a2, float a3, float a4, float a5)
{
  int v7; // eax
  unsigned int v8; // ebx
  _BYTE v10[16]; // [rsp+30h] [rbp-68h] BYREF
  GUID ActivityId; // [rsp+40h] [rbp-58h] BYREF

  SetActivityIdFromVadServer::SetActivityIdFromVadServer((SetActivityIdFromVadServer *)v10, (char *)this);
  v7 = CVADServer::SetStreamAmbRotation(this, a2, a3, a4, a5);
  v8 = v7;
  if ( v7 < 0 )
  {
    AudSrvTraceLoggingErrorHelper("AudioServerSetAmbRotation", 4584, v7);
  }
  EtwEventActivityIdControl(4u, &ActivityId);
  return v8;
}
