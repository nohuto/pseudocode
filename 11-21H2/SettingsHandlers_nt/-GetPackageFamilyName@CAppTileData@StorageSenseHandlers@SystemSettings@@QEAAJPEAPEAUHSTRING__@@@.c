/*
 * XREFs of ?GetPackageFamilyName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180208C60
 * Callers:
 *     ?GetNamedValue@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180208860 (-GetNamedValue@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 * Callees:
 *     ??$As@UIAppInfo@DataModel@SystemSettings@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppInfo@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x180201B44 (--$As@UIAppInfo@DataModel@SystemSettings@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 *     ??$As@UIPackageInfo@DataModel@SystemSettings@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPackageInfo@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x180201BBC (--$As@UIPackageInfo@DataModel@SystemSettings@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ?GetPackageFamilyName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180208AA8 (-GetPackageFamilyName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppTileData::GetPackageFamilyName(
        SystemSettings::StorageSenseHandlers::CAppTileData *this,
        HSTRING *a2)
{
  int PackageFamilyName; // ebx
  int v4; // eax
  SystemSettings::StorageSenseHandlers::CAppInfo *v5; // rcx
  SystemSettings::StorageSenseHandlers::CAppInfo *v6; // rcx
  SystemSettings::StorageSenseHandlers::CAppInfo *v7; // rcx
  SystemSettings::StorageSenseHandlers::CAppInfo *v9; // [rsp+30h] [rbp+10h] BYREF

  PackageFamilyName = -2147024809;
  v4 = *((_DWORD *)this + 16);
  if ( v4 )
  {
    if ( v4 == 1 )
    {
      v9 = 0LL;
      PackageFamilyName = Microsoft::WRL::ComPtr<IInspectable>::As<SystemSettings::DataModel::IAppInfo>(
                            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 7,
                            (__int64 *)&v9);
      if ( PackageFamilyName >= 0 )
        PackageFamilyName = SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFamilyName(v9, a2);
      v6 = v9;
      if ( v9 )
      {
        v9 = 0LL;
        (*(void (__fastcall **)(SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    else if ( v4 == 2 )
    {
      v9 = 0LL;
      PackageFamilyName = (***((__int64 (__fastcall ****)(_QWORD, GUID *, SystemSettings::StorageSenseHandlers::CAppInfo **))this
                             + 7))(
                            *((_QWORD *)this + 7),
                            &GUID_fa62b361_fdfb_43c9_a80a_ce00dfa6e43d,
                            &v9);
      if ( PackageFamilyName >= 0 )
        PackageFamilyName = (*(__int64 (__fastcall **)(SystemSettings::StorageSenseHandlers::CAppInfo *, HSTRING *))(*(_QWORD *)v9 + 48LL))(
                              v9,
                              a2);
      v7 = v9;
      if ( v9 )
      {
        v9 = 0LL;
        (*(void (__fastcall **)(SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
  }
  else
  {
    v9 = 0LL;
    PackageFamilyName = Microsoft::WRL::ComPtr<IInspectable>::As<SystemSettings::DataModel::IPackageInfo>(
                          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 7,
                          (__int64 *)&v9);
    if ( PackageFamilyName >= 0 )
      PackageFamilyName = (*(__int64 (__fastcall **)(SystemSettings::StorageSenseHandlers::CAppInfo *, HSTRING *))(*(_QWORD *)v9 + 72LL))(
                            v9,
                            a2);
    v5 = v9;
    if ( v9 )
    {
      v9 = 0LL;
      (*(void (__fastcall **)(SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)PackageFamilyName;
}
