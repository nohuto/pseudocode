/*
 * XREFs of _lambda_f4ed575c103dd845ddad89a584309d6f_::operator() @ 0x18020426C
 * Callers:
 *     wistd::__function::__func__lambda_f4ed575c103dd845ddad89a584309d6f__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x180204340 (wistd--__function--__func__lambda_f4ed575c103dd845ddad89a584309d6f__void___cdecl(en_ea_180204340.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??$As@UISettingItem@DataModel@SystemSettings@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x180202C5C (--$As@UISettingItem@DataModel@SystemSettings@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_f4ed575c103dd845ddad89a584309d6f_::operator()(Microsoft::WRL::WeakRef *a1, int a2)
{
  struct IInspectable *v3; // rbx
  unsigned int v4; // r8d
  struct IInspectable *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  if ( (int)Microsoft::WRL::WeakRef::As<SystemSettings::DataModel::ISettingItem>(a1, &v6) >= 0 )
  {
    v3 = v6;
    if ( v6 )
    {
      ((void (__fastcall *)(struct IInspectable *))v6->lpVtbl->AddRef)(v6);
      if ( a2 )
      {
        if ( a2 != 1 )
          goto LABEL_8;
      }
      else
      {
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CSettingBase *)v3,
          L"Value",
          v4);
      }
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)v3,
        (const WCHAR *)&stru_1802D18C8,
        v4);
LABEL_8:
      ((void (__fastcall *)(struct IInspectable *))v3->lpVtbl->Release)(v3);
    }
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
}
