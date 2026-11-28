/*
 * XREFs of ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z @ 0x18001DBEC
 * Callers:
 *     ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z @ 0x18000ED40 (-HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z.c)
 *     ?Destroy@CServiceModule@@QEAAXXZ @ 0x180018EA0 (-Destroy@CServiceModule@@QEAAXXZ.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x18001CB98 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800012D8 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     WPP_SF_s @ 0x1800203D4 (WPP_SF_s.c)
 *     WPP_SF_sl @ 0x18002070C (WPP_SF_sl_ea_18002070C.c)
 *     _tlgKeywordOn @ 0x180020A88 (_tlgKeywordOn.c)
 */

void __fastcall CServiceModule::SetServiceStatusHelper(CServiceModule *this, int a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  SERVICE_STATUS_HANDLE v7; // rcx
  struct _GUID *v8; // rcx
  char LastError; // al
  int v10; // [rsp+48h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_sl(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      97,
      (unsigned int)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::SetServiceStatusHelper",
      a2);
  if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
  {
    v10 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v4,
      (int)&unk_1800351D1,
      v5,
      v6,
      (__int64)&v10);
  }
  v7 = (SERVICE_STATUS_HANDLE)*((_QWORD *)this + 1);
  *((_DWORD *)this + 5) = a2;
  if ( SetServiceStatus(v7, (LPSERVICE_STATUS)((char *)this + 16)) )
    goto LABEL_11;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (struct _GUID *)&WPP_GLOBAL_Control )
    return;
  if ( (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
  {
    LastError = GetLastError();
    WPP_SF_sl(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      98,
      (unsigned int)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::SetServiceStatusHelper",
      LastError);
LABEL_11:
    v8 = WPP_GLOBAL_Control;
  }
  if ( v8 != (struct _GUID *)&WPP_GLOBAL_Control && (v8[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&v8[1].Data1,
      99LL,
      &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::SetServiceStatusHelper");
}
