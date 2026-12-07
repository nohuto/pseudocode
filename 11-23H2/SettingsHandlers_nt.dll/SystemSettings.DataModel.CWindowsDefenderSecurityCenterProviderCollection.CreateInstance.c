/*
 * XREFs of ?CreateInstance@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  int v4; // edi
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection,SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection,>(&v6);
  if ( v4 >= 0 )
  {
    if ( a1 )
    {
      *(_QWORD *)(v6 + 88) = *((_QWORD *)a1 + 5);
    }
    *(_QWORD *)(v6 + 96) = a1;
    v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct SystemSettings::DataModel::ISettingItem **))v6)(
           v6,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return (unsigned int)v4;
}
