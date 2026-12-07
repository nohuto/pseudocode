/*
 * XREFs of ?SetScope@CScopeDialog@@UEAAJPEAUIScope@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBindScopeDialog@@@@YAXPEAPEAUIBindScopeDialog@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CScopeDialog::SetScope(CScopeDialog *this, struct IScope *a2)
{
  char *v2; // rdi
  __int64 result; // rax

  v2 = (char *)this + 152;
  SafeRelease<IBindScopeDialog>((__int64 *)this + 19);
  result = 0LL;
  if ( a2 )
  {
    return (*(__int64 (__fastcall **)(struct IScope *, GUID *, char *))(*(_QWORD *)a2 + 80LL))(
             a2,
             &GUID_801cc45e_43ce_4774_b22d_f557f090d81c,
             v2);
  }
  return result;
}
