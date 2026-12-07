/*
 * XREFs of ?GetFlags@CUICommandObject@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CUICommandObject::GetFlags(CUICommandObject *this, int *a2)
{
  return (*(__int64 (__fastcall **)(char *, int *))(*((_QWORD *)this - 2) + 104LL))((char *)this - 16, a2);
}
