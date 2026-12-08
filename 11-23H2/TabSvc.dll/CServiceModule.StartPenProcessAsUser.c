/*
 * XREFs of ?StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z
 * Callers:
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z
 *     ?OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z
 *     ?OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?SafeCloseHandle@@YAXPEAPEAX@Z
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z
 *     _tlgKeywordOn
 *     WPP_SF_s
 *     WPP_SF_sl
 *     WPP_SF_sSl
 */

void __fastcall CServiceModule::StartPenProcessAsUser(
        HANDLE *this,
        const struct CPenProcessInfo *a2,
        struct CPenSession *a3,
        const struct CPenProcessStartInfo *a4)
{
  WPP_TRACE_CONTROL_BLOCK *v8; // r10
  __int64 v9; // rcx
  __int64 v10; // r9
  ULONG v11; // ecx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  const char *v15; // rax
  unsigned __int8 *v16; // rdx
  BOOL v17; // eax
  char v18; // cl
  ULONG dwMilliseconds[2]; // [rsp+20h] [rbp-38h]
  ULONG dwFlags[2]; // [rsp+28h] [rbp-30h]
  HANDLE phToken; // [rsp+30h] [rbp-28h] BYREF
  const WCHAR *v22; // [rsp+38h] [rbp-20h] BYREF
  const char *v23; // [rsp+68h] [rbp+10h] BYREF

  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x14u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::StartPenProcessAsUser");
    v8 = WPP_GLOBAL_Control;
  }
  if ( a2 && a3 )
  {
    if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
    {
      LODWORD(v23) = *((_DWORD *)a3 + 1);
      v22 = (const WCHAR *)*((_QWORD *)a2 + 68);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        v9,
        byte_180035B6A,
        (__int64)a3,
        v10,
        &v22,
        (__int64)&v23);
      v8 = WPP_GLOBAL_Control;
    }
    if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8->Flags[0] & 0x10) != 0 )
    {
      dwFlags[0] = *((_DWORD *)a3 + 1);
      WPP_SF_sSl(
        v8->Logger,
        0x16u,
        (__int64)a3,
        "PENSERVICE_CServiceModule::StartPenProcessAsUser",
        *((const wchar_t **)a2 + 68),
        *(_QWORD *)dwFlags);
    }
    v11 = *((_DWORD *)a3 + 1);
    phToken = 0LL;
    if ( WTSQueryUserToken(v11, &phToken) )
    {
      if ( !byte_18003EE90 )
      {
        v17 = RegisterWaitForSingleObject(
                this + 23,
                this[19],
                CServiceModule::s_StartInputPersonalizationCallback,
                this,
                0x23E38u,
                8u);
        v18 = byte_18003EE90;
        if ( v17 )
        {
          v18 = 1;
        }
        byte_18003EE90 = v18;
      }
      CServiceModule::StartPenProcessCore((CServiceModule *)this, a2, a3, phToken, a4);
      SafeCloseHandle(&phToken);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
      {
        WPP_SF_s(
          WPP_GLOBAL_Control->Logger,
          0x18u,
          (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
          "PENSERVICE_CServiceModule::StartPenProcessAsUser");
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
      {
        dwMilliseconds[0] = GetLastError();
        WPP_SF_sl(
          WPP_GLOBAL_Control->Logger,
          0x17u,
          (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
          "PENSERVICE_CServiceModule::StartPenProcessAsUser",
          *(_QWORD *)dwMilliseconds);
      }
      if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
      {
        v15 = "Failed to obtain user token.";
        v16 = (unsigned __int8 *)&unk_180035932;
LABEL_32:
        v23 = v15;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          v12,
          v16,
          v13,
          v14,
          (const unsigned __int16 **)&v23);
      }
    }
  }
  else
  {
    if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8->Flags[0] & 4) != 0 )
    {
      WPP_SF_s(
        v8->Logger,
        0x15u,
        (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
        "PENSERVICE_CServiceModule::StartPenProcessAsUser");
    }
    if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
    {
      v15 = "NULL pInfo or pSession.";
      v16 = (unsigned __int8 *)&unk_180035335;
      goto LABEL_32;
    }
  }
}
