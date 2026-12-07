/*
 * XREFs of ?_UpdateWowCache@CControlPanelEnum@@AEAAJXZ
 * Callers:
 *     ?_NextCachedWowCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z
 *     ?Init@CControlPanelEnum@@QEAAJXZ
 * Callees:
 *     ?CPLD_GetRegModules@@YAJ_NPEAUControlData@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CControlPanelEnum::_UpdateWowCache(CControlPanelEnum *this)
{
  int RegModules; // ebx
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
