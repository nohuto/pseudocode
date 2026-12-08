/*
 * XREFs of ?StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z
 * Callers:
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z
 *     ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z
 *     _tlgKeywordOn
 *     WPP_SF_
 *     WPP_SF_s
 *     WPP_SF_sSl
 */

void __fastcall CServiceModule::StartPenProcessAsSystem(
        HANDLE *this,
        const unsigned __int16 **a2,
        struct CPenSession *a3,
        const struct CPenProcessStartInfo *a4)
{
  WPP_TRACE_CONTROL_BLOCK *v8; // r10
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // [rsp+28h] [rbp-30h]
  __int64 TokenInformation; // [rsp+30h] [rbp-28h] BYREF
  const unsigned __int16 *v19[4]; // [rsp+38h] [rbp-20h] BYREF
  const char *v20; // [rsp+68h] [rbp+10h] BYREF

  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x19u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::StartPenProcessAsSystem");
    v8 = WPP_GLOBAL_Control;
  }
  if ( a2 && a3 )
  {
    if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
    {
      LODWORD(v20) = *((_DWORD *)a3 + 1);
      v19[0] = a2[68];
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        v9,
        byte_1800357B2,
        (__int64)a3,
        v10,
        v19,
        (__int64)&v20);
      v8 = WPP_GLOBAL_Control;
    }
    LODWORD(TokenInformation) = *((_DWORD *)a3 + 1);
    if ( a2 == this[74] || a2 == this[75] )
    {
      if ( !SetTokenInformation(this[6], TokenSessionId, &TokenInformation, 4u) )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger);
        }
        if ( (unsigned int)dword_18003E180 > 5 )
        {
          if ( tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
          {
            LODWORD(v20) = GetLastError();
            v19[0] = (const unsigned __int16 *)"SetTokenInformation failed.";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
              v11,
              byte_180034E49,
              v12,
              v13,
              v19,
              (__int64)&v20);
          }
        }
        return;
      }
      v8 = WPP_GLOBAL_Control;
    }
    if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8->Flags[0] & 0x10) != 0 )
    {
      LODWORD(v17) = *((_DWORD *)a3 + 1);
      WPP_SF_sSl(
        v8->Logger,
        0x1Cu,
        (__int64)a3,
        "PENSERVICE_CServiceModule::StartPenProcessAsSystem",
        a2[68],
        v17,
        TokenInformation);
    }
    CServiceModule::StartPenProcessCore((CServiceModule *)this, (const struct CPenProcessInfo *)a2, a3, this[6], a4);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
    {
      WPP_SF_s(
        WPP_GLOBAL_Control->Logger,
        0x1Du,
        (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
        "PENSERVICE_CServiceModule::StartPenProcessAsSystem");
    }
  }
  else
  {
    if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8->Flags[0] & 4) != 0 )
    {
      WPP_SF_s(
        v8->Logger,
        0x1Au,
        (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
        "PENSERVICE_CServiceModule::StartPenProcessAsSystem");
    }
    if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
    {
      v20 = "NULL pInfo or pSession.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v14,
        byte_180035136,
        v15,
        v16,
        (const unsigned __int16 **)&v20);
    }
  }
}
