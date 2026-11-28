/*
 * XREFs of ?GetObjectW@PropVariant@wil@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180281B44
 * Callers:
 *     ?GetAsShellItem@Impl@TaskbarPinHelper@@YAJAEAVPropVariant@wil@@PEAPEAUIShellItem@@@Z @ 0x18005E790 (-GetAsShellItem@Impl@TaskbarPinHelper@@YAJAEAVPropVariant@wil@@PEAPEAUIShellItem@@@Z.c)
 *     ??$GetObjectW@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1802781E4 (--$GetObjectW@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprop.c)
 *     ??$GetAsShellItem@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180336BC8 (--$GetAsShellItem@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEBAJU_tagpropertykey@@AE.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::PropVariant::GetObjectW(wil::PropVariant *this, const struct _GUID *a2, void **a3)
{
  __int64 result; // rax
  __int64 (__fastcall ***v4)(_QWORD, const struct _GUID *); // rcx
  __int64 (__fastcall ***v5)(_QWORD, const struct _GUID *); // rcx

  *a3 = 0LL;
  result = 2147500034LL;
  if ( *(_WORD *)this == 13 )
  {
    v4 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *))*((_QWORD *)this + 1);
    if ( v4 )
      return (**v4)(v4, a2);
  }
  else if ( *(_WORD *)this == 66 )
  {
    v5 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *))*((_QWORD *)this + 1);
    if ( v5 )
      return (**v5)(v5, a2);
  }
  return result;
}
