/*
 * XREFs of ?CreateInstance@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180101CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VCPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@@12@XZ @ 0x1801008D4 (--$Make@VCPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo::CreateInstance(
        PVOID *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  RTL_SRWLOCK *v5; // rbx
  RTL_SRWLOCK *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo,>(&v7);
  v5 = v7;
  if ( v7 )
  {
    if ( a1 )
      v7[11].Ptr = a1[5];
    v5[12].Ptr = a1;
    v4 = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v5->Ptr)(
           v5,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
  }
  if ( v5 )
    (*((void (__fastcall **)(RTL_SRWLOCK *))v5->Ptr + 2))(v5);
  return v4;
}
