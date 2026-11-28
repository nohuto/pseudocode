/*
 * XREFs of ??1?$unique_ptr@VAriaTenant@Diagnostics@Microsoft@@U?$default_delete@VAriaTenant@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802BC468
 * Callers:
 *     ??0TenantManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802BC24C (--0TenantManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1802BC440 (--1-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$unique_ptr@VTe.c)
 *     _Microsoft::Diagnostics::TenantManager::TenantManager_::_1_::dtor$2 @ 0x180368E65 (_Microsoft--Diagnostics--TenantManager--TenantManager_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TenantManager::TenantManager_::_1_::dtor$4 @ 0x180368E77 (_Microsoft--Diagnostics--TenantManager--TenantManager_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::TenantManager::TenantManager_::_1_::dtor$6 @ 0x180368E89 (_Microsoft--Diagnostics--TenantManager--TenantManager_--_1_--dtor$6.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::AriaTenant>::~unique_ptr<Microsoft::Diagnostics::AriaTenant>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (**v1)(v1, 1LL);
  return result;
}
