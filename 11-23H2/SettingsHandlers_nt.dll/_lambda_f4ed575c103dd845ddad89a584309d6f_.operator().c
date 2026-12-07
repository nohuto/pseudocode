/*
 * XREFs of _lambda_f4ed575c103dd845ddad89a584309d6f_::operator()
 * Callers:
 *     wistd::__function::__func__lambda_f4ed575c103dd845ddad89a584309d6f__void___cdecl(enum_wil::RegistryChangeKind)_::operator()
 * Callees:
 *     ??$As@UISettingItem@DataModel@SystemSettings@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_f4ed575c103dd845ddad89a584309d6f_::operator()(Microsoft::WRL::WeakRef *a1, int a2)
{
  struct IInspectable *v3; // rbx
  struct IInspectable *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  if ( (int)Microsoft::WRL::WeakRef::As<SystemSettings::DataModel::ISettingItem>(a1, &v5) >= 0 )
  {
    v3 = v5;
    if ( v5 )
    {
      ((void (__fastcall *)(struct IInspectable *))v5->lpVtbl->AddRef)(v5);
      if ( a2 )
      {
        if ( a2 != 1 )
        {
          goto LABEL_8;
        }
      }
      else
      {
        SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)v3, L"Value");
      }
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)v3,
        (const unsigned __int16 *)&stru_1802D18C8);
LABEL_8:
      ((void (__fastcall *)(struct IInspectable *))v3->lpVtbl->Release)(v3);
    }
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
}
