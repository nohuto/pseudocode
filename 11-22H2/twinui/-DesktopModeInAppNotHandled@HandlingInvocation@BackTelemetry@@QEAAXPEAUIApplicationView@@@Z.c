/*
 * XREFs of ?DesktopModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x180398A60
 * Callers:
 *     ?InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x180399000 (-InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18003C4A0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _tlgKeywordOn @ 0x18003EDAC (_tlgKeywordOn.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@@Z @ 0x180398378 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ?CensorAppID@BackTelemetry@@CAPEBGPEBG@Z @ 0x180398A10 (-CensorAppID@BackTelemetry@@CAPEBGPEBG@Z.c)
 *     ?IsEnabled@WindowManagementLogging@@SA_NE_K@Z @ 0x1803999BC (-IsEnabled@WindowManagementLogging@@SA_NE_K@Z.c)
 */

void __fastcall BackTelemetry::HandlingInvocation::DesktopModeInAppNotHandled(
        BackTelemetry::HandlingInvocation *this,
        struct IApplicationView *a2)
{
  __int64 v4; // rcx
  void (__fastcall *v5)(struct IApplicationView *, LPCWSTR *); // rbx
  __int64 *v6; // rax
  _DWORD *v7; // rbx
  const WCHAR *v8; // rcx
  __int64 v9; // r9
  LPCWSTR pszPath; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h]
  __int64 v12; // [rsp+40h] [rbp-10h]
  __int64 v13; // [rsp+80h] [rbp+30h] BYREF
  __int64 v14; // [rsp+88h] [rbp+38h] BYREF

  if ( WindowManagementLogging::IsEnabled((unsigned __int8)this, (unsigned __int64)a2) )
  {
    pszPath = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    if ( a2 )
    {
      v5 = *(void (__fastcall **)(struct IApplicationView *, LPCWSTR *))(*(_QWORD *)a2 + 136LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v11 = -1LL;
      v12 = -1LL;
      v5(a2, &pszPath);
    }
    v6 = wil::details::static_lazy<WindowManagementLogging>::get(
           v4,
           _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    v7 = (_DWORD *)v6[1];
    if ( *v7 > 5u && tlgKeywordOn(v6[1], 0x200000000000LL) )
    {
      v8 = &pszDefault;
      if ( pszPath )
        v8 = pszPath;
      v13 = (__int64)BackTelemetry::CensorAppID(v8);
      v14 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>>(
        (__int64)v7,
        (unsigned __int8 *)dword_1804C000C,
        (const GUID *)(*((_QWORD *)this + 6) + 8LL),
        v9,
        (__int64)&v14,
        (const WCHAR **)&v13);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  }
}
