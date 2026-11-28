/*
 * XREFs of ??$NotificationDroppedBecauseNoListenerFound@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$QEAIAEAI$$QEAPEBG@Z @ 0x18014B52C
 * Callers:
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x1800326F0 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 * Callees:
 *     ?get@?$static_lazy@VShellExperienceDispatcherLogging@@@details@wil@@QEAAPEAVShellExperienceDispatcherLogging@@P6AXXZ@Z @ 0x18003FEEC (-get@-$static_lazy@VShellExperienceDispatcherLogging@@@details@wil@@QEAAPEAVShellExperienceDispa.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@G@@@Z @ 0x18014B944 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 */

__int64 *__fastcall ShellExperienceDispatcherTelemetry::NotificationDroppedBecauseNoListenerFound<unsigned int,unsigned int &,unsigned short const *>(
        _DWORD *a1,
        _DWORD *a2,
        __int64 *a3)
{
  __int64 *result; // rax
  _DWORD *v7; // rcx
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF
  __int64 v9; // [rsp+48h] [rbp-10h] BYREF
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF

  result = wil::details::static_lazy<ShellExperienceDispatcherLogging>::get(
             (__int64)a1,
             (void (__cdecl *)())_lambda_6579dfac04c0b569577c5f78e2b96d83_::_lambda_invoker_cdecl_);
  v7 = (_DWORD *)result[1];
  if ( *v7 > 5u )
  {
    v9 = *a3;
    LODWORD(v10) = *a2;
    LODWORD(v8) = *a1;
    return (__int64 *)_tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
                        (int)v7,
                        (int)&dword_1804ABD83,
                        (__int64)&v8,
                        (__int64)&v10,
                        (__int64)&v9);
  }
  return result;
}
