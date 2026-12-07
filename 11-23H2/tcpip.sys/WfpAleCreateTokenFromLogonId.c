/*
 * XREFs of WfpAleCreateTokenFromLogonId
 * Callers:
 *     WfpAlepSetSecurity
 * Callees:
 *     WfpAlepCreateTokenFromLogonId
 *     WfpReportError
 */

__int64 __fastcall WfpAleCreateTokenFromLogonId(__int64 a1, void **a2)
{
  __int64 TokenFromLogonId; // rbx
  _QWORD v6[2]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v7; // [rsp+40h] [rbp-38h]
  _KEVENT Event; // [rsp+50h] [rbp-28h] BYREF

  if ( (PEPROCESS)PsGetCurrentProcess() == systemProcess )
  {
    TokenFromLogonId = WfpAlepCreateTokenFromLogonId(a1, a2);
  }
  else
  {
    v6[0] = 0LL;
    v6[1] = a1;
    v7 = 0LL;
    memset(&Event, 0, sizeof(Event));
    KeInitializeEvent(&Event, NotificationEvent, 0);
    NetioInsertWorkQueue((__int64)&tokenCreationWorkQueue, (__int64)v6);
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    TokenFromLogonId = *((_QWORD *)&v7 + 1);
    if ( *((_QWORD *)&v7 + 1) )
    {
      goto LABEL_7;
    }
    *a2 = (void *)v7;
  }
  if ( TokenFromLogonId )
  {
LABEL_7:
    WfpReportError(TokenFromLogonId, "WfpAleCreateTokenFromLogonId");
  }
  return TokenFromLogonId;
}
