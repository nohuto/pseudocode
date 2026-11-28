/*
 * XREFs of wistd::__function::__func__lambda_0f64d82860ee03e74221ac3a4b474dfe__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x180258B40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??$As@UISettingItem@DataModel@SystemSettings@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802579B4 (--$As@UISettingItem@DataModel@SystemSettings@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wistd::__function::__func__lambda_0f64d82860ee03e74221ac3a4b474dfe__void___cdecl_enum_wil::RegistryChangeKind__::operator()(
        __int64 a1,
        int *a2)
{
  int v2; // edi
  struct IInspectable *v3; // rbx
  unsigned int v4; // r8d
  const WCHAR *v5; // rdx
  struct IInspectable *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  v7 = 0LL;
  if ( (int)Microsoft::WRL::WeakRef::As<SystemSettings::DataModel::ISettingItem>(
              (Microsoft::WRL::WeakRef *)(a1 + 8),
              &v7) >= 0 )
  {
    v3 = v7;
    if ( v7 )
    {
      ((void (__fastcall *)(struct IInspectable *))v7->lpVtbl->AddRef)(v7);
      if ( v2 )
      {
        if ( v2 != 1 )
        {
LABEL_8:
          ((void (__fastcall *)(struct IInspectable *))v3->lpVtbl->Release)(v3);
          return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
        }
        v5 = (const WCHAR *)&stru_180347370;
      }
      else
      {
        v5 = L"Value";
      }
      SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)v3, v5, v4);
      goto LABEL_8;
    }
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
}
