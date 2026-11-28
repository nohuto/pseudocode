/*
 * XREFs of ?_OnQueryContextMenu@CLocationContextMenu@@MEAAJPEAUHMENU__@@I@Z @ 0x180585510
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CLocationContextMenu::_OnQueryContextMenu(CLocationContextMenu *this, HMENU a2)
{
  __int64 v2; // rcx
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 8);
  v5 = 32;
  if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v2 + 48LL))(v2, 32LL, &v5) >= 0 && (v5 & 0x20) == 0 )
    DeleteMenu(a2, 0x11u, 0);
  return 0LL;
}
