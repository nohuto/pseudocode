/*
 * XREFs of ?GetMuteValue@CMuteHardware@@QEAAJPEAH@Z
 * Callers:
 *     ?GetLevelData@CMuteHardware@@MEAAJXZ
 *     ?OnNotify@CMuteHardware@@UEAAJKPEBU_GUID@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMuteHardware::GetMuteValue(CMuteHardware *this, int *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 7);
  if ( v2 )
  {
    return (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v2 + 32LL))(v2, a2);
  }
  else
  {
    return 2147500035LL;
  }
}
