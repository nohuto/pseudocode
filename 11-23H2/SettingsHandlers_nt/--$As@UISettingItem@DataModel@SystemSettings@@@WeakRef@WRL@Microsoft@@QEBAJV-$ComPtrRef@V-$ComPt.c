/*
 * XREFs of ??$As@UISettingItem@DataModel@SystemSettings@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x180202C5C
 * Callers:
 *     _lambda_0f64d82860ee03e74221ac3a4b474dfe_::operator() @ 0x1802041CC (_lambda_0f64d82860ee03e74221ac3a4b474dfe_--operator().c)
 *     _lambda_f4ed575c103dd845ddad89a584309d6f_::operator() @ 0x18020426C (_lambda_f4ed575c103dd845ddad89a584309d6f_--operator().c)
 *     wistd::__function::__func__lambda_ee004763d7b923de51f826dc243e1ff0__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x180204360 (wistd--__function--__func__lambda_ee004763d7b923de51f826dc243e1ff0__void___cdecl(en_ea_180204360.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::WeakRef::As<SystemSettings::DataModel::ISettingItem>(
        Microsoft::WRL::WeakRef *this,
        struct IInspectable **a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a2);
  return Microsoft::WRL::WeakRef::InternalResolve(this, &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf, a2);
}
