/*
 * XREFs of ??$Make@VSystemIconList@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VSystemIconList@NotificationsDataModel@SystemSettings@@@12@XZ @ 0x1800B3D64
 * Callers:
 *     ?CreateInstance@SystemIconList@NotificationsDataModel@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1800B4B40 (-CreateInstance@SystemIconList@NotificationsDataModel@SystemSettings@@SAJPEBUSettingDBItem@DataM.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0SystemIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800B4284 (--0SystemIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::SystemIconList,>(__int64 *a1)
{
  SystemSettings::NotificationsDataModel::SystemIconList *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::NotificationsDataModel::SystemIconList *)operator new(
                                                                   0x1F8uLL,
                                                                   (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::NotificationsDataModel::SystemIconList::SystemIconList(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
