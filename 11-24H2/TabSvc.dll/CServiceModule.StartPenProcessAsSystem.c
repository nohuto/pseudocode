/*
 * XREFs of ?StartPenProcessAsSystem@CServiceModule@@UEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     WPP_SF_
 *     WPP_SF_s
 *     WPP_SF_slS
 *     WPP_SF_sSl
 */

void __fastcall CServiceModule::StartPenProcessAsSystem(
        void **this,
        const struct CPenProcessInfo *a2,
        struct CPenSession *a3,
        const struct CPenProcessStartInfo *a4)
{
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int8 (__fastcall **v12)(void **); // rax
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // [rsp+28h] [rbp-18h]
  DWORD LastError; // [rsp+30h] [rbp-10h] BYREF
  const char *v22; // [rsp+38h] [rbp-8h] BYREF
  int TokenInformation; // [rsp+78h] [rbp+38h] BYREF

  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x1Au,
      (__int64)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
      "PENSERVICE_CServiceModule::StartPenProcessAsSystem");
    v8 = WPP_GLOBAL_Control;
  }
  if ( a2 && a3 )
  {
    if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
    {
      LastError = *((_DWORD *)a3 + 3);
      v22 = (const char *)*((_QWORD *)a2 + 68);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        v9,
        byte_180043F2B,
        v10,
        v11,
        (const BYTE **)&v22,
        (__int64)&LastError);
    }
    v12 = (unsigned __int8 (__fastcall **)(void **))*this;
    TokenInformation = *((_DWORD *)a3 + 3);
    if ( v12[14](this) )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
      {
        WPP_SF_slS(
          WPP_GLOBAL_Control->Logger,
          0x1Cu,
          v13,
          "PENSERVICE_CServiceModule::StartPenProcessAsSystem",
          TokenInformation,
          *((const wchar_t **)a2 + 68));
      }
    }
    else if ( (a2 == this[76] || a2 == this[77]) && !SetTokenInformation(this[8], TokenSessionId, &TokenInformation, 4u) )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger);
      }
      if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
      {
        LastError = GetLastError();
        v22 = "SetTokenInformation failed.";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v14,
          byte_1800430B7,
          v15,
          v16,
          (const unsigned __int16 **)&v22,
          (__int64)&LastError);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
      {
        LODWORD(v20) = *((_DWORD *)a3 + 3);
        WPP_SF_sSl(
          WPP_GLOBAL_Control->Logger,
          0x1Eu,
          v13,
          "PENSERVICE_CServiceModule::StartPenProcessAsSystem",
          *((const wchar_t **)a2 + 68),
          v20);
      }
      CServiceModule::StartPenProcessCore((CServiceModule *)this, a2, a3, this[8], a4);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
      {
        WPP_SF_s(
          WPP_GLOBAL_Control->Logger,
          0x1Fu,
          (__int64)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
          "PENSERVICE_CServiceModule::StartPenProcessAsSystem");
      }
    }
  }
  else
  {
    if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8->Flags[0] & 4) != 0 )
    {
      WPP_SF_s(
        v8->Logger,
        0x1Bu,
        (__int64)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
        "PENSERVICE_CServiceModule::StartPenProcessAsSystem");
    }
    if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
    {
      v22 = "NULL pInfo or pSession.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v17,
        byte_1800438D2,
        v18,
        v19,
        (const unsigned __int16 **)&v22);
    }
  }
}
