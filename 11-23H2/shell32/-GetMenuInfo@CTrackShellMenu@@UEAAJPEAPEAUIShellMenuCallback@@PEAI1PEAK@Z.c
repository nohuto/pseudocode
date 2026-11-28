/*
 * XREFs of ?GetMenuInfo@CTrackShellMenu@@UEAAJPEAPEAUIShellMenuCallback@@PEAI1PEAK@Z @ 0x18066A670
 * Callers:
 *     ?GetMenuInfo@CTrackShellMenu@@W7EAAJPEAPEAUIShellMenuCallback@@PEAI1PEAK@Z @ 0x180182F60 (-GetMenuInfo@CTrackShellMenu@@W7EAAJPEAPEAUIShellMenuCallback@@PEAI1PEAK@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CTrackShellMenu::GetMenuInfo(
        CTrackShellMenu *this,
        struct IShellMenuCallback **a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  __int64 v5; // rcx

  v5 = *((_QWORD *)this + 5);
  if ( v5 )
    return (*(__int64 (__fastcall **)(__int64, struct IShellMenuCallback **, unsigned int *, unsigned int *, unsigned int *))(*(_QWORD *)v5 + 32LL))(
             v5,
             a2,
             a3,
             a4,
             a5);
  else
    return 2147500037LL;
}
