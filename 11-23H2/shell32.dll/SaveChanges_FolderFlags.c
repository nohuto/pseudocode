/*
 * XREFs of ?SaveChanges_FolderFlags@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z
 * Callers:
 *     SaveTopViewSettings
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall SaveChanges_FolderFlags(struct IFolderView2 *a1, struct ITopViewDescription *a2)
{
  int v3; // [rsp+20h] [rbp-18h] BYREF

  if ( ((int (__fastcall *)(struct IFolderView2 *, int *))a1->lpVtbl->GetCurrentFolderFlags)(a1, &v3) >= 0 )
  {
    (*(void (__fastcall **)(struct ITopViewDescription *, __int64, _QWORD))(*(_QWORD *)a2 + 240LL))(
      a2,
      0x20000LL,
      v3 & 0x20000);
  }
}
