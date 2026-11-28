/*
 * XREFs of ?PreloadRegKeyChangedEvent@InputTraceLoggingTelemetry@@SAXPEBG00@Z @ 0x18029D650
 * Callers:
 *     ?WriteKeyboardToRegistry@InstallLayoutOrTipPrivateHelpers@@SAXPEAUInputContainer@@KAEAVCInputDllRegKey@@1@Z @ 0x18029EA38 (-WriteKeyboardToRegistry@InstallLayoutOrTipPrivateHelpers@@SAXPEAUInputContainer@@KAEAVCInputDll.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@44@Z @ 0x180003ED8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@G@@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 *     _tlgKeywordOn @ 0x1800459DC (_tlgKeywordOn.c)
 *     ?Provider@InputTraceLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18029D704 (-Provider@InputTraceLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?get@?$static_lazy@VInputTraceLoggingTelemetry@@@details@wil@@QEAAPEAVInputTraceLoggingTelemetry@@P6AXXZ@Z @ 0x18029EE50 (-get@-$static_lazy@VInputTraceLoggingTelemetry@@@details@wil@@QEAAPEAVInputTraceLoggingTelemetry.c)
 */

void __fastcall InputTraceLoggingTelemetry::PreloadRegKeyChangedEvent(
        const WCHAR *a1,
        const WCHAR *a2,
        const WCHAR *a3)
{
  _DWORD *v5; // rdx
  const struct _tlgProvider_t *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  const WCHAR *v10; // [rsp+40h] [rbp-18h] BYREF
  __int64 v11; // [rsp+48h] [rbp-10h] BYREF
  const WCHAR *v12; // [rsp+68h] [rbp+10h] BYREF
  const WCHAR *v13; // [rsp+78h] [rbp+20h] BYREF

  v12 = a2;
  v5 = *(_DWORD **)(wil::details::static_lazy<InputTraceLoggingTelemetry>::get(
                      a1,
                      _lambda_dfda98d6fe16770407f231f3eaeabe31_::_lambda_invoker_cdecl_)
                  + 8);
  if ( v5 )
  {
    if ( *v5 )
    {
      v6 = InputTraceLogging::Provider();
      if ( *(_DWORD *)v6 > 4u )
      {
        if ( tlgKeywordOn((__int64)v6, 0x200000000004LL) )
        {
          v12 = a3;
          v13 = &LocaleName;
          v10 = a1;
          v11 = 0x1000000LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
            v7,
            byte_1803AC092,
            v8,
            v9,
            (__int64)&v11,
            &v10,
            &v13,
            &v12);
        }
      }
    }
  }
}
