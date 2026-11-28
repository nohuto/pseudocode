/*
 * XREFs of ??$SafeRelease@UIFilterControl@@@@YAXPEAPEAUIFilterControl@@@Z @ 0x180363E08
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x1800A89CC (--1CDefView@@EEAA@XZ.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x1800B9A5C (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@_N@Z @ 0x18011CC50 (-_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@_N@Z.c)
 *     ?OnDestroyFilterControl@CDefView@@UEAAJI@Z @ 0x180372250 (-OnDestroyFilterControl@CDefView@@UEAAJI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IFilterControl>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
