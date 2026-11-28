/*
 * XREFs of ?DoesCanonicalVerbExist@@YAHPEAUIContextMenu@@PEBD@Z @ 0x1802B2FB0
 * Callers:
 *     ?SHIsVerbAvailableOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@HPEBDPEAH@Z @ 0x1802B7640 (-SHIsVerbAvailableOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@W4DEFAULT_.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall DoesCanonicalVerbExist(struct IContextMenu *a1, const char *a2)
{
  unsigned int v3; // ebx
  CHAR pszStr2[272]; // [rsp+40h] [rbp-128h] BYREF

  v3 = 0;
  if ( ((int (__fastcall *)(struct IContextMenu *, const char *, _QWORD, _QWORD, CHAR *, int))a1->lpVtbl->GetCommandString)(
         a1,
         a2,
         0LL,
         0LL,
         pszStr2,
         260) >= 0 )
    LOBYTE(v3) = StrCmpICA(a2, pszStr2) == 0;
  return v3;
}
