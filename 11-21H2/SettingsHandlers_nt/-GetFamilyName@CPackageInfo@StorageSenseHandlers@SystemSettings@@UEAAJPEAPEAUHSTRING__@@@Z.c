/*
 * XREFs of ?GetFamilyName@CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802052F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPackageFamilyName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180208AA8 (-GetPackageFamilyName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::StorageSenseHandlers::CPackageInfo::GetFamilyName(
        SystemSettings::StorageSenseHandlers::CPackageInfo *this,
        HSTRING *a2)
{
  int PackageFamilyName; // ebx
  SystemSettings::StorageSenseHandlers::CAppInfo *v4; // rcx
  SystemSettings::StorageSenseHandlers::CAppInfo *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  PackageFamilyName = (*(__int64 (__fastcall **)(_QWORD, _QWORD, SystemSettings::StorageSenseHandlers::CAppInfo **))(**((_QWORD **)this + 4) + 48LL))(
                        *((_QWORD *)this + 4),
                        0LL,
                        &v6);
  if ( PackageFamilyName >= 0 )
    PackageFamilyName = SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFamilyName(v6, a2);
  v4 = v6;
  if ( v6 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)PackageFamilyName;
}
