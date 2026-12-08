/*
 * XREFs of ?HasCurrent@?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UPackage@ApplicationModel@45@@impl@winrt@@QEBA@XZ
 * Callers:
 *     ?begin@?$consume_Windows_Foundation_Collections_IIterable@U?$IIterable@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UPackage@ApplicationModel@45@@impl@winrt@@QEBA@XZ
 *     ?EnsureInitialized@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAAJXZ
 *     SystemSettings::Personalization::GetAppNameFromAumid
 *     SystemSettings::Personalization::GetAumidForTelemetry
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::ApplicationModel::Package>,winrt::Windows::ApplicationModel::Package>::HasCurrent(
        struct IUnknown *a1)
{
  IUnknownVtbl *lpVtbl; // rcx
  signed int v2; // eax
  char v4; // [rsp+30h] [rbp+8h] BYREF

  lpVtbl = a1->lpVtbl;
  v4 = 0;
  v2 = (*((__int64 (__fastcall **)(IUnknownVtbl *, char *))lpVtbl->QueryInterface + 7))(lpVtbl, &v4);
  if ( v2 < 0 )
  {
    winrt::throw_hresult(v2);
  }
  return v4;
}
