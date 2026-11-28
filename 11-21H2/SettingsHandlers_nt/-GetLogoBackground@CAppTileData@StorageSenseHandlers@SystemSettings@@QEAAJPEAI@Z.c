/*
 * XREFs of ?GetLogoBackground@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAI@Z @ 0x180205ED0
 * Callers:
 *     ?GetNamedValue@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180208860 (-GetNamedValue@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 * Callees:
 *     ??$As@UIAppInfo@DataModel@SystemSettings@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppInfo@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x180201B44 (--$As@UIAppInfo@DataModel@SystemSettings@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 *     ??$As@UIPackageInfo@DataModel@SystemSettings@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPackageInfo@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x180201BBC (--$As@UIPackageInfo@DataModel@SystemSettings@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppTileData::GetLogoBackground(
        SystemSettings::StorageSenseHandlers::CAppTileData *this,
        unsigned int *a2)
{
  int v3; // ebx
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp+10h] BYREF

  v3 = -2147024809;
  v4 = *((_DWORD *)this + 16);
  if ( v4 )
  {
    if ( v4 == 1 )
    {
      v9 = 0LL;
      v3 = Microsoft::WRL::ComPtr<IInspectable>::As<SystemSettings::DataModel::IAppInfo>(
             (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 7,
             &v9);
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 64LL))(v9, a2);
      v6 = v9;
      if ( v9 )
      {
        v9 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    else if ( v4 == 2 )
    {
      v9 = 0LL;
      v3 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 7))(
             *((_QWORD *)this + 7),
             &GUID_fa62b361_fdfb_43c9_a80a_ce00dfa6e43d,
             &v9);
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 64LL))(v9, a2);
      v7 = v9;
      if ( v9 )
      {
        v9 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
  }
  else
  {
    v9 = 0LL;
    v3 = Microsoft::WRL::ComPtr<IInspectable>::As<SystemSettings::DataModel::IPackageInfo>(
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 7,
           &v9);
    if ( v3 >= 0 )
      v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 64LL))(v9, a2);
    v5 = v9;
    if ( v9 )
    {
      v9 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)v3;
}
