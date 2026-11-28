/*
 * XREFs of ?GetPackageFamilyName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180287C90
 * Callers:
 *     ?GetNamedValue@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180287A00 (-GetNamedValue@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIAppInfo@DataModel@SystemSettings@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppInfo@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x180284DDC (--$As@UIAppInfo@DataModel@SystemSettings@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 *     ??$As@UIExecutableInfo@DataModel@SystemSettings@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIExecutableInfo@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x180284E2C (--$As@UIExecutableInfo@DataModel@SystemSettings@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV.c)
 *     ??$As@UIPackageInfo@DataModel@SystemSettings@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPackageInfo@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x180284E7C (--$As@UIPackageInfo@DataModel@SystemSettings@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ?GetPackageFamilyName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180287B38 (-GetPackageFamilyName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppTileData::GetPackageFamilyName(
        SystemSettings::StorageSenseHandlers::CAppTileData *this,
        HSTRING *a2)
{
  int PackageFamilyName; // ebx
  int v4; // eax
  SystemSettings::StorageSenseHandlers::CAppInfo *v6; // [rsp+30h] [rbp+10h] BYREF

  PackageFamilyName = -2147024809;
  v4 = *((_DWORD *)this + 16);
  switch ( v4 )
  {
    case 0:
      v6 = 0LL;
      PackageFamilyName = Microsoft::WRL::ComPtr<IInspectable>::As<SystemSettings::DataModel::IPackageInfo>(
                            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 7,
                            (__int64 *)&v6);
      if ( PackageFamilyName >= 0 )
        PackageFamilyName = (*(__int64 (__fastcall **)(SystemSettings::StorageSenseHandlers::CAppInfo *, HSTRING *))(*(_QWORD *)v6 + 72LL))(
                              v6,
                              a2);
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
      return (unsigned int)PackageFamilyName;
    case 1:
      v6 = 0LL;
      PackageFamilyName = Microsoft::WRL::ComPtr<IInspectable>::As<SystemSettings::DataModel::IAppInfo>(
                            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 7,
                            (__int64 *)&v6);
      if ( PackageFamilyName >= 0 )
        PackageFamilyName = SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFamilyName(v6, a2);
      goto LABEL_12;
    case 2:
      v6 = 0LL;
      PackageFamilyName = Microsoft::WRL::ComPtr<IInspectable>::As<SystemSettings::DataModel::IExecutableInfo>(
                            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 7,
                            (__int64 *)&v6);
      if ( PackageFamilyName >= 0 )
        PackageFamilyName = (*(__int64 (__fastcall **)(SystemSettings::StorageSenseHandlers::CAppInfo *, HSTRING *))(*(_QWORD *)v6 + 48LL))(
                              v6,
                              a2);
      goto LABEL_12;
  }
  return (unsigned int)PackageFamilyName;
}
