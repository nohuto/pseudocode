/*
 * XREFs of ?GetIcon@CUICommandObject@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CUICommandObject::GetIcon(CUICommandObject *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  return (*(__int64 (__fastcall **)(char *, struct IShellItemArray *, unsigned __int16 **))(*((_QWORD *)this - 1) + 32LL))(
           (char *)this - 8,
           a2,
           a3);
}
