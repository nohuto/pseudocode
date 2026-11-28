/*
 * XREFs of ?GetMasterValue@CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x180102958
 * Callers:
 *     SystemSettings::DataModel::PrivacyCapabilityMasterStateSingletonWnfCallback @ 0x180104030 (SystemSettings--DataModel--PrivacyCapabilityMasterStateSingletonWnfCallback.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     SystemSettings::DataModel::GetLocationMasterSwitch @ 0x180102710 (SystemSettings--DataModel--GetLocationMasterSwitch.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::GetMasterValue(
        SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton *this)
{
  char v2; // bl
  int LocationMasterSwitch; // eax
  int ppv; // [rsp+20h] [rbp-28h]
  int v6; // [rsp+50h] [rbp+8h] BYREF
  LPVOID v7; // [rsp+58h] [rbp+10h] BYREF

  v2 = 1;
  LOBYTE(v6) = 1;
  if ( (unsigned int)_o__wcsicmp(*((_QWORD *)this + 30), L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}")
    || (LocationMasterSwitch = SystemSettings::DataModel::GetLocationMasterSwitch((bool *)&v6), (v2 = v6) != 0)
    && LocationMasterSwitch >= 0 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    if ( CoCreateInstance(&CLSID_DeviceAccessPolicyManager, 0LL, 1u, &GUID_02a175a2_f59b_4490_8008_da0592239633, &v7) >= 0 )
    {
      v6 = 0;
      LOBYTE(ppv) = 0;
      if ( (*(int (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD, int, int *))(*(_QWORD *)v7 + 32LL))(
             v7,
             0LL,
             0LL,
             *((_QWORD *)this + 30),
             ppv,
             &v6) >= 0
        && (!v6 || v6 == 2) )
      {
        v2 = 0;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  }
  return v2;
}
