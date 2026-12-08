/*
 * XREFs of ?First@?$consume_Windows_Foundation_Collections_IIterable@U?$IIterable@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UPackage@ApplicationModel@45@@impl@winrt@@QEBA@XZ
 * Callers:
 *     ?begin@?$consume_Windows_Foundation_Collections_IIterable@U?$IIterable@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UPackage@ApplicationModel@45@@impl@winrt@@QEBA@XZ
 *     ?EnsureInitialized@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAAJXZ
 *     SystemSettings::Personalization::GetAppNameFromAumid
 *     SystemSettings::Personalization::GetAumidForTelemetry
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Foundation_Collections_IIterable<winrt::Windows::Foundation::Collections::IIterable<winrt::Windows::ApplicationModel::Package>,winrt::Windows::ApplicationModel::Package>::First(
        __int64 *a1,
        struct IUnknown *a2)
{
  __int64 v2; // rcx
  signed int v4; // eax
  IUnknownVtbl *v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  v6 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, IUnknownVtbl **))(*(_QWORD *)v2 + 48LL))(v2, &v6);
  if ( v4 < 0 )
  {
    winrt::throw_hresult(v4);
  }
  a2->lpVtbl = v6;
  return &a2->lpVtbl;
}
