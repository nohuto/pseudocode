/*
 * XREFs of _lambda_0f64d82860ee03e74221ac3a4b474dfe_::operator() @ 0x1802041CC
 * Callers:
 *     wistd::__function::__func__lambda_0f64d82860ee03e74221ac3a4b474dfe__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x180204320 (wistd--__function--__func__lambda_0f64d82860ee03e74221ac3a4b474dfe__void___cdecl(en_ea_180204320.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??$As@UISettingItem@DataModel@SystemSettings@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x180202C5C (--$As@UISettingItem@DataModel@SystemSettings@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_0f64d82860ee03e74221ac3a4b474dfe_::operator()(Microsoft::WRL::WeakRef *a1, int a2)
{
  struct IInspectable *v3; // rbx
  unsigned int v4; // r8d
  const WCHAR *v5; // rdx
  struct IInspectable *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  if ( (int)Microsoft::WRL::WeakRef::As<SystemSettings::DataModel::ISettingItem>(a1, &v7) >= 0 )
  {
    v3 = v7;
    if ( v7 )
    {
      ((void (__fastcall *)(struct IInspectable *))v7->lpVtbl->AddRef)(v7);
      if ( a2 )
      {
        if ( a2 != 1 )
        {
LABEL_8:
          ((void (__fastcall *)(struct IInspectable *))v3->lpVtbl->Release)(v3);
          return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
        }
        v5 = (const WCHAR *)&stru_1802D18C8;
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
