/*
 * XREFs of ?GetState@CNavPaneOptionCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1803C1200
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CNavPaneOptionCommand::GetState(
        unsigned int (__fastcall **this)(CNavPaneOptionCommand *, struct IShellItemArray *),
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  *a4 = 0;
  if ( this[8]((CNavPaneOptionCommand *)this, a2) )
    *a4 |= 8u;
  return 0LL;
}
