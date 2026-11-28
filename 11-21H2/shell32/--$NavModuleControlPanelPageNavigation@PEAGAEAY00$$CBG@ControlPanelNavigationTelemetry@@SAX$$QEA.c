/*
 * XREFs of ??$NavModuleControlPanelPageNavigation@PEAGAEAY00$$CBG@ControlPanelNavigationTelemetry@@SAX$$QEAPEAGAEAY00$$CBG@Z @ 0x1805E4704
 * Callers:
 *     ?Invoke@CControlPanelNavLinkCommand@@QEAAJPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1805E4EF8 (-Invoke@CControlPanelNavLinkCommand@@QEAAJPEAUHWND__@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180069C44 (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAAPEAVControlPanelNavigationTelemetry@@P6AXXZ@Z @ 0x18048CD8C (-get@-$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAAPEAVControlPanelNavigatio.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1805E4874 (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 */

char __fastcall ControlPanelNavigationTelemetry::NavModuleControlPanelPageNavigation<unsigned short *,unsigned short const (&)[1]>(
        __int64 *a1,
        __int64 a2)
{
  __int64 *v3; // rax
  _DWORD *v4; // rcx
  int v5; // ecx
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF

  v7 = a2;
  v3 = wil::details::static_lazy<ControlPanelNavigationTelemetry>::get(
         (__int64)a1,
         _lambda_0ca99fd8aeb53e91e15a05469392764c_::_lambda_invoker_cdecl_);
  v4 = (_DWORD *)v3[1];
  if ( *v4 > 5u )
  {
    LOBYTE(v3) = tlgKeywordOn((__int64)v4, 0x400000000000LL);
    if ( (_BYTE)v3 )
    {
      v7 = 0x2000000LL;
      v8 = (__int64)&pszStart;
      v9 = *a1;
      LOBYTE(v3) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
                     v5,
                     (int)&dword_18069F924,
                     (__int64)&v9,
                     (__int64)&v8,
                     (__int64)&v7);
    }
  }
  return (char)v3;
}
