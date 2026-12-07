/*
 * XREFs of ?WindowEventDispatcher_PendingActivationPropertySetAdded_@ViewManagerInteropTabTraceLogging@@QEAAXPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ??$WindowEventDispatcher_PendingActivationPropertySetAdded@AEAPEAUIPropertySet@Collections@Foundation@Windows@@@ViewManagerInteropTabTraceLogging@@SAXAEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z
 *     ??$GetValue@U_GUID@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAU_GUID@@@Z1@Z
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U1@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@3AEBU?$_tlgWrapperByVal@$03@@444@Z
 *     ?get@?$static_lazy@VTabShellTelemetryProvider@@@details@wil@@QEAAPEAVTabShellTelemetryProvider@@P6AXXZ@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=7
void __fastcall ViewManagerInteropTabTraceLogging::WindowEventDispatcher_PendingActivationPropertySetAdded_(
        ViewManagerInteropTabTraceLogging *this,
        struct Windows::Foundation::Collections::IPropertySet *a2)
{
  __int64 v2; // rcx
  _DWORD *v3; // rbx
  HSTRING_HEADER *v4; // rax
  __int64 v5; // r8
  int v6; // eax
  int v7; // ecx
  HSTRING_HEADER *v8; // rax
  __int64 v9; // r8
  int v10; // eax
  int v11; // ecx
  HSTRING_HEADER *v12; // rax
  __int64 v13; // r8
  int v14; // eax
  int v15; // ecx
  HSTRING_HEADER *v16; // rax
  __int64 v17; // r8
  int v18; // eax
  int v19; // ecx
  HSTRING_HEADER *v20; // rax
  __int64 v21; // r8
  int v22; // eax
  __int128 v23; // xmm6
  HSTRING_HEADER *v24; // rax
  __int64 v25; // r8
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // [rsp+50h] [rbp-B0h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v29; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v30[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v31; // [rsp+70h] [rbp-90h] BYREF
  int v32; // [rsp+74h] [rbp-8Ch] BYREF
  int v33; // [rsp+78h] [rbp-88h] BYREF
  int v34; // [rsp+7Ch] [rbp-84h] BYREF
  __int128 v35; // [rsp+80h] [rbp-80h] BYREF
  __int128 v36; // [rsp+90h] [rbp-70h] BYREF
  HSTRING_HEADER v37; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING_HEADER v38; // [rsp+C0h] [rbp-40h] BYREF
  HSTRING_HEADER v39; // [rsp+E0h] [rbp-20h] BYREF
  HSTRING_HEADER v40; // [rsp+100h] [rbp+0h] BYREF
  HSTRING_HEADER v41; // [rsp+120h] [rbp+20h] BYREF
  HSTRING_HEADER v42; // [rsp+140h] [rbp+40h] BYREF

  LODWORD(v30[0]) = -1;
  *(__int64 *)((char *)v30 + 4) = -1LL;
  HIDWORD(v30[1]) = -1;
  v29 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v29);
  v3 = (_DWORD *)wil::details::static_lazy<TabShellTelemetryProvider>::get(
                   v2,
                   (void (__cdecl *)())_lambda_e53bbca54556f26c08250baf48169049_::_lambda_invoker_cdecl_)[1];
  if ( *v3 > 4u )
  {
    v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v37, (const WCHAR **)off_1807F4708);
    v6 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
           (Windows::Internal::ShellHelpers::PropertySetHelper *)&v29,
           (HSTRING)v4[1].Reserved.Reserved1,
           v5,
           &v28);
    v7 = v28;
    if ( v6 < 0 )
    {
      v7 = 0;
    }
    v31 = v7;
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v38, (const WCHAR **)off_1807F4710);
    v10 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v29,
            (HSTRING)v8[1].Reserved.Reserved1,
            v9,
            &v28);
    v11 = v28;
    if ( v10 < 0 )
    {
      v11 = 0;
    }
    v32 = v11;
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v39, (const WCHAR **)off_1807F46F8);
    v14 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v29,
            (HSTRING)v12[1].Reserved.Reserved1,
            v13,
            &v28);
    v15 = v28;
    if ( v14 < 0 )
    {
      v15 = 0;
    }
    v33 = v15;
    v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v40, (const WCHAR **)off_1807F4700);
    v18 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v29,
            (HSTRING)v16[1].Reserved.Reserved1,
            v17,
            &v28);
    v19 = v28;
    if ( v18 < 0 )
    {
      v19 = 0;
    }
    v34 = v19;
    v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v41, (const WCHAR **)off_1807F46F0);
    v22 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<_GUID>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v29,
            (HSTRING)v20[1].Reserved.Reserved1,
            v21,
            &v35);
    v23 = *(_OWORD *)v30;
    if ( v22 < 0 )
    {
      v35 = *(_OWORD *)v30;
    }
    v28 = (__int64)&v35;
    v24 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v42, (const WCHAR **)off_1807F46E8);
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<_GUID>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v29,
                (HSTRING)v24[1].Reserved.Reserved1,
                v25,
                &v36) < 0 )
    {
      v36 = v23;
    }
    v30[0] = (__int64)&v36;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v3,
      byte_180858C7B,
      v26,
      v27,
      v30,
      &v28,
      (__int64)&v34,
      (__int64)&v33,
      (__int64)&v32,
      (__int64)&v31);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v29);
}
