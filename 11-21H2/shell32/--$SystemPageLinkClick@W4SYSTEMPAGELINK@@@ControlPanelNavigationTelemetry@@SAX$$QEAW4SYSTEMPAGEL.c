/*
 * XREFs of ??$SystemPageLinkClick@W4SYSTEMPAGELINK@@@ControlPanelNavigationTelemetry@@SAX$$QEAW4SYSTEMPAGELINK@@@Z @ 0x1805E3048
 * Callers:
 *     ?OnEvent@CNavigateButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1805E3530 (-OnEvent@CNavigateButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180069C44 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18021B8B4 (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?get@?$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAAPEAVControlPanelNavigationTelemetry@@P6AXXZ@Z @ 0x18048CD8C (-get@-$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAAPEAVControlPanelNavigatio.c)
 */

char __fastcall ControlPanelNavigationTelemetry::SystemPageLinkClick<enum SYSTEMPAGELINK>(char *a1)
{
  __int64 *v2; // rax
  _DWORD *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  char v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v2 = wil::details::static_lazy<ControlPanelNavigationTelemetry>::get(
         (__int64)a1,
         _lambda_0ca99fd8aeb53e91e15a05469392764c_::_lambda_invoker_cdecl_);
  v3 = (_DWORD *)v2[1];
  if ( *v3 > 5u )
  {
    LOBYTE(v2) = tlgKeywordOn((__int64)v3, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v8 = *a1;
      v9 = 0x2000000LL;
      LOBYTE(v2) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
                     v4,
                     byte_18069F8EB,
                     v5,
                     v6,
                     (__int64)&v8,
                     (__int64)&v9);
    }
  }
  return (char)v2;
}
