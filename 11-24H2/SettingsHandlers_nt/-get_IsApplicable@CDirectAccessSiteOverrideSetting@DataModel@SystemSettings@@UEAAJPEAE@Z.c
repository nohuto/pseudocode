/*
 * XREFs of ?get_IsApplicable@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800FE260
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsCurrentSiteAvailable@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAA_NXZ @ 0x1800FE0D8 (-_IsCurrentSiteAvailable@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAA_NXZ.c)
 *     ?_IsRemote@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAA_NXZ @ 0x1800FE0FC (-_IsRemote@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAA_NXZ.c)
 *     ?_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x1800FFB8C (-_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDirectAccessSiteOverrideSetting::get_IsApplicable(
        SystemSettings::DataModel::CDirectAccessSiteOverrideSetting *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting *v2; // rdi
  unsigned __int8 IsCurrentSiteAvailable; // bl

  v2 = (SystemSettings::DataModel::CDirectAccessSiteOverrideSetting *)((char *)this + 208);
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 26) + 24LL))((char *)this + 208);
  IsCurrentSiteAvailable = 0;
  *a2 = 0;
  if ( SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting::_IsRemote(v2) )
  {
    SystemSettings::DataModel::CDirectAccessListener::_LoadMultisiteData((SystemSettings::DataModel::CDirectAccessListener *)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener);
    if ( dword_1803F81D0 == 2 )
      IsCurrentSiteAvailable = SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting::_IsCurrentSiteAvailable(v2);
    *a2 = IsCurrentSiteAvailable;
  }
  return 0LL;
}
