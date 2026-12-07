/*
 * XREFs of ?StartPenProcessesForAllSessions@CServiceModule@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z
 *     _tlgKeywordOn
 *     WPP_SF_sd
 */

void __fastcall CServiceModule::StartPenProcessesForAllSessions(CServiceModule *this)
{
  __int64 i; // rbx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // [rsp+20h] [rbp-18h]
  DWORD v7; // [rsp+48h] [rbp+10h] BYREF
  DWORD LastError; // [rsp+50h] [rbp+18h] BYREF
  PVOID pMemory; // [rsp+58h] [rbp+20h] BYREF

  v7 = 0;
  pMemory = 0LL;
  if ( WTSEnumerateSessionsW(0LL, 0, 1u, (PWTS_SESSION_INFOW *)&pMemory, &v7) )
  {
    for ( i = 0LL; pMemory && (unsigned int)i < v7; i = (unsigned int)(i + 1) )
    {
      CServiceModule::_StartPenProcessesWorker(
        this,
        *((_DWORD *)pMemory + 6 * i),
        *((unsigned int *)pMemory + 6 * i + 4),
        1,
        v6,
        *((_DWORD *)this + 21));
    }
    WTSFreeMemory(pMemory);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
    {
      LODWORD(v6) = GetLastError();
      WPP_SF_sd(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        0x2Du,
        (__int64)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
        "PENSERVICE_CServiceModule::StartPenProcessesForAllSessions",
        v6);
    }
    if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
    {
      LastError = GetLastError();
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v3,
        byte_18004392B,
        v4,
        v5,
        (__int64)&LastError);
    }
  }
}
