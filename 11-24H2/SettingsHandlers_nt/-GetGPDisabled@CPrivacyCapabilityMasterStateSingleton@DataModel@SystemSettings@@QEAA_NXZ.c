/*
 * XREFs of ?GetGPDisabled@CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x180102474
 * Callers:
 *     SystemSettings::DataModel::PrivacyCapabilityMasterStateSingletonWnfCallback @ 0x180104030 (SystemSettings--DataModel--PrivacyCapabilityMasterStateSingletonWnfCallback.c)
 * Callees:
 *     ?IsGPDisableLocation@DataModel@SystemSettings@@YA_NPEAUHKEY__@@@Z @ 0x1801037DC (-IsGPDisableLocation@DataModel@SystemSettings@@YA_NPEAUHKEY__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::GetGPDisabled(
        SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton *this)
{
  char v2; // bl
  HKEY v3; // rdx
  HKEY v4; // rdx
  int (__fastcall *v5)(int *); // rax
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( !(unsigned int)_o__wcsicmp(*((_QWORD *)this + 30), L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}") )
  {
    if ( SystemSettings::DataModel::IsGPDisableLocation((SystemSettings::DataModel *)0xFFFFFFFF80000002LL, v3)
      || SystemSettings::DataModel::IsGPDisableLocation((SystemSettings::DataModel *)0xFFFFFFFF80000001LL, v4) )
    {
      v2 = 1;
    }
    v5 = (int (__fastcall *)(int *))*((_QWORD *)this + 33);
    if ( v5 )
    {
      v7 = 0;
      if ( v5(&v7) < 0 || !v7 )
        v2 = 1;
    }
  }
  *((_BYTE *)this + 248) = v2;
  return v2;
}
