/*
 * XREFs of ?OnSingletonInit@CAppListHelper@StorageSenseHandlers@SystemSettings@@MEAAJXZ @ 0x18020AA30
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CAppPackageList@StorageSenseHandlers@SystemSettings@@QEAA@XZ @ 0x180202A74 (--0CAppPackageList@StorageSenseHandlers@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppListHelper::OnSingletonInit(
        SystemSettings::StorageSenseHandlers::CAppListHelper *this)
{
  SystemSettings::StorageSenseHandlers::CAppPackageList *v2; // rax
  SystemSettings::StorageSenseHandlers::CAppPackageList *v3; // rax
  SystemSettings::StorageSenseHandlers::CAppPackageList *v4; // rdx
  __int64 v5; // rcx

  *((_BYTE *)this + 272) = 0;
  v2 = (SystemSettings::StorageSenseHandlers::CAppPackageList *)operator new(
                                                                  0x58uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::StorageSenseHandlers::CAppPackageList::CAppPackageList(v2);
    v4 = v3;
  }
  else
  {
    v4 = 0LL;
    v3 = 0LL;
  }
  v5 = *((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = v3;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64, SystemSettings::StorageSenseHandlers::CAppPackageList *))(*(_QWORD *)v5 + 16LL))(
      v5,
      v4);
    v4 = (SystemSettings::StorageSenseHandlers::CAppPackageList *)*((_QWORD *)this + 25);
  }
  return v4 == 0LL ? 0x8007000E : 0;
}
