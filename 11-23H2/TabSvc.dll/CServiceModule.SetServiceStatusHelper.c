/*
 * XREFs of ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z
 * Callers:
 *     ?Destroy@CServiceModule@@QEAAXXZ
 *     ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     _tlgKeywordOn
 *     WPP_SF_s
 *     WPP_SF_sl
 */

void __fastcall CServiceModule::SetServiceStatusHelper(CServiceModule *this, int a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  SERVICE_STATUS_HANDLE v7; // rcx
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  __int64 v9; // [rsp+20h] [rbp-18h]
  int v11; // [rsp+48h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_sl(
      WPP_GLOBAL_Control->Logger,
      0x61u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::SetServiceStatusHelper",
      a2);
  }
  if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
  {
    v11 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v4,
      byte_1800351D1,
      v5,
      v6,
      (__int64)&v11);
  }
  v7 = (SERVICE_STATUS_HANDLE)*((_QWORD *)this + 1);
  *((_DWORD *)this + 5) = a2;
  if ( SetServiceStatus(v7, (LPSERVICE_STATUS)((char *)this + 16)) )
  {
    goto LABEL_11;
  }
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    return;
  }
  if ( (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
  {
    LODWORD(v9) = GetLastError();
    WPP_SF_sl(
      WPP_GLOBAL_Control->Logger,
      0x62u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::SetServiceStatusHelper",
      v9);
LABEL_11:
    v8 = WPP_GLOBAL_Control;
  }
  if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      v8->Logger,
      0x63u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::SetServiceStatusHelper");
  }
}
