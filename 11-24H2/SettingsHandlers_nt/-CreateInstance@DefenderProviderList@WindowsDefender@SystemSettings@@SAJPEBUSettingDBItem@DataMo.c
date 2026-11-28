/*
 * XREFs of ?CreateInstance@DefenderProviderList@WindowsDefender@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18022FF70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VDefenderProviderList@WindowsDefender@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVDefenderProviderList@WindowsDefender@SystemSettings@@@Z @ 0x18022FE5C (--$MakeAndInitialize@VDefenderProviderList@WindowsDefender@SystemSettings@@V123@$$V@Details@WRL@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::WindowsDefender::DefenderProviderList::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  int v4; // edi
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::WindowsDefender::DefenderProviderList,SystemSettings::WindowsDefender::DefenderProviderList,>(&v6);
  if ( v4 >= 0 )
  {
    if ( a1 )
      *(_QWORD *)(v6 + 88) = *((_QWORD *)a1 + 5);
    *(_QWORD *)(v6 + 96) = a1;
    v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct SystemSettings::DataModel::ISettingItem **))v6)(
           v6,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return (unsigned int)v4;
}
