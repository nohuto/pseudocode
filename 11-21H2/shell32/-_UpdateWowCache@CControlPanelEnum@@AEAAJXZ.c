/*
 * XREFs of ?_UpdateWowCache@CControlPanelEnum@@AEAAJXZ @ 0x1801030D8
 * Callers:
 *     ?_NextCachedWowCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x180102FD4 (-_NextCachedWowCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?Init@CControlPanelEnum@@QEAAJXZ @ 0x18010306C (-Init@CControlPanelEnum@@QEAAJXZ.c)
 * Callees:
 *     ?CPLD_GetRegModules@@YAJ_NPEAUControlData@@@Z @ 0x1801031A0 (-CPLD_GetRegModules@@YAJ_NPEAUControlData@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelEnum::_UpdateWowCache(CControlPanelEnum *this)
{
  HRESULT RegModules; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  RegModules = CoCreateInstance(
                 &CLSID_OpenControlPanel,
                 0LL,
                 0x40004u,
                 &GUID_f11cbea6_468c_4247_9726_6c75dcd1604c,
                 &ppv);
  if ( RegModules >= 0 )
  {
    RegModules = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, *((unsigned int *)this + 5));
    if ( RegModules >= 0 )
    {
      RegModules = CPLD_GetRegModules(1, (CControlPanelEnum *)((char *)this + 120));
      *((_BYTE *)this + 164) = RegModules >= 0;
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)RegModules;
}
