/*
 * XREFs of ?CanDownloadItem@@YAHPEAUIShellItem@@@Z @ 0x180255EE8
 * Callers:
 *     ?_Init@CShellExecute@@AEAAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800AA354 (-_Init@CShellExecute@@AEAAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CanDownloadItem(struct IShellItem *a1)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int v2; // eax
  unsigned int v3; // ecx
  int v5; // [rsp+20h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  v5 = 1077936129;
  v2 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))lpVtbl->GetAttributes)(a1, 1077936129LL, &v5);
  v3 = 0;
  if ( v2 >= 0 )
    return v5 == 4194305;
  return v3;
}
