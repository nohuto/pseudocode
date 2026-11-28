/*
 * XREFs of ?GetObjectW@CPropVariant@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1804FA5CC
 * Callers:
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1804F9CDC (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropVariant::GetObjectW(CPropVariant *this, const struct _GUID *a2, void **a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = 2147500034LL;
  if ( *(_WORD *)this == 13 )
    return (***((__int64 (__fastcall ****)(_QWORD, GUID *))this + 1))(
             *((_QWORD *)this + 1),
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe);
  if ( *(_WORD *)this == 66 )
    return (***((__int64 (__fastcall ****)(_QWORD, GUID *))this + 1))(
             *((_QWORD *)this + 1),
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe);
  return result;
}
