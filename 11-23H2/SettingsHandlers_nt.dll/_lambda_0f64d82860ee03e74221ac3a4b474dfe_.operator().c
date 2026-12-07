/*
 * XREFs of _lambda_0f64d82860ee03e74221ac3a4b474dfe_::operator()
 * Callers:
 *     wistd::__function::__func__lambda_0f64d82860ee03e74221ac3a4b474dfe__void___cdecl(enum_wil::RegistryChangeKind)_::operator()
 * Callees:
 *     ??$As@UISettingItem@DataModel@SystemSettings@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_0f64d82860ee03e74221ac3a4b474dfe_::operator()(Microsoft::WRL::WeakRef *a1, int a2)
{
  struct IInspectable *v3; // rbx
  const unsigned __int16 *v4; // rdx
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
        {
LABEL_8:
          ((void (__fastcall *)(struct IInspectable *))v3->lpVtbl->Release)(v3);
          return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
        }
        v4 = (const unsigned __int16 *)&stru_1802D18C8;
      }
      else
      {
        v4 = L"Value";
      }
      SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)v3, v4);
      goto LABEL_8;
    }
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
}
