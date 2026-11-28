/*
 * XREFs of ?_GetPathOfFolder@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x180311E8C
 * Callers:
 *     ?_CanShowCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1803102A0 (-_CanShowCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_OnCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180312B10 (-_OnCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     SHGetNameFromIDList @ 0x1802B9CA0 (SHGetNameFromIDList.c)
 */

__int64 __fastcall _GetPathOfFolder(struct IUnknown *a1, unsigned __int16 **a2)
{
  HRESULT v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v3 = IUnknown_QueryService(a1, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = SHGetIDListFromObject((IUnknown *)ppvOut, &ppidl);
    if ( v3 >= 0 )
    {
      v3 = SHGetNameFromIDList(ppidl, SIGDN_FILESYSPATH, a2);
      CoTaskMemFree(ppidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}
