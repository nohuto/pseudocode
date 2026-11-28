/*
 * XREFs of ?Invoke@CNavPaneOptionCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803C14A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CNavPaneOptionCommand::Invoke(
        CNavPaneOptionCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  __int64 (__fastcall *v3)(bool); // rbx
  int v4; // eax

  v3 = (__int64 (__fastcall *)(bool))*((_QWORD *)this + 9);
  v4 = (*((__int64 (__fastcall **)(CNavPaneOptionCommand *, struct IShellItemArray *, struct IBindCtx *))this + 8))(
         this,
         a2,
         a3);
  return v3(v4 == 0);
}
