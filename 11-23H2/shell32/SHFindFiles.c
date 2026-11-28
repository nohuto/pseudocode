/*
 * XREFs of SHFindFiles @ 0x1802A5760
 * Callers:
 *     ?_OnSearchFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180313580 (-_OnSearchFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?InvokeCommand@CShellSearchExt@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18049BE60 (-InvokeCommand@CShellSearchExt@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?DDE_FindFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1805D9810 (-DDE_FindFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?DDE_OpenFindFile@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1805D9D30 (-DDE_OpenFindFile@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     SHRestricted @ 0x1800AA6C0 (SHRestricted.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ItemWantsFindComputer@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18029FC24 (-_ItemWantsFindComputer@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHFindComputer @ 0x1802A5670 (SHFindComputer.c)
 */

BOOL __stdcall SHFindFiles(LPCITEMIDLIST pidlFolder, LPCITEMIDLIST pidlSaveFile)
{
  BOOL v4; // ebx
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0;
  if ( !SHRestricted(REST_NOFIND) )
  {
    if ( (unsigned int)_ItemWantsFindComputer(pidlFolder) )
    {
      return SHFindComputer();
    }
    else if ( SHCoCreateInstance(
                0LL,
                &GUID_70cba7d2_50a5_4383_8aa5_b378c01c7364,
                0LL,
                &GUID_2946cccb_31c6_4323_92d4_b418f3e40b77,
                &ppv) >= 0 )
    {
      LOBYTE(v4) = (*(int (__fastcall **)(void *, LPCITEMIDLIST, LPCITEMIDLIST))(*(_QWORD *)ppv + 24LL))(
                     ppv,
                     pidlFolder,
                     pidlSaveFile) >= 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return v4;
}
