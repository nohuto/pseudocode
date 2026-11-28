/*
 * XREFs of ?_GetTryHarderKnownFolderIDList@CTryHarderItemComputer@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802E96CC
 * Callers:
 *     ?OnInvoke@CTryHarderItemComputer@@UEAAJPEAUIUnknown@@@Z @ 0x1802E7040 (-OnInvoke@CTryHarderItemComputer@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800A9398 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIScope@@@@YAXPEAPEAUIScope@@@Z @ 0x18027A9AC (--$SafeRelease@UIScope@@@@YAXPEAPEAUIScope@@@Z.c)
 *     ReplaceSearchIDListScope @ 0x1802A4B8C (ReplaceSearchIDListScope.c)
 *     GetNameAndScopeFromFolderWithSearchRoot @ 0x1802EA210 (GetNameAndScopeFromFolderWithSearchRoot.c)
 */

__int64 __fastcall CTryHarderItemComputer::_GetTryHarderKnownFolderIDList(
        CTryHarderItemComputer *this,
        ITEMIDLIST **a2)
{
  int NameAndScopeFromFolderWithSearchRoot; // ebx
  int v5; // r8d
  int v6; // r9d
  LPVOID pv; // [rsp+40h] [rbp-40h] BYREF
  IUnknown *v9; // [rsp+48h] [rbp-38h] BYREF
  IUnknown *v10; // [rsp+50h] [rbp-30h] BYREF
  int v11[2]; // [rsp+58h] [rbp-28h] BYREF
  LPVOID v12; // [rsp+60h] [rbp-20h] BYREF
  void *ppv; // [rsp+68h] [rbp-18h] BYREF

  *a2 = 0LL;
  NameAndScopeFromFolderWithSearchRoot = SHGetKnownFolderItem(
                                           (const KNOWNFOLDERID *const)((char *)this + 72),
                                           KF_FLAG_DONT_VERIFY,
                                           0LL,
                                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                           &ppv);
  if ( NameAndScopeFromFolderWithSearchRoot >= 0 )
  {
    NameAndScopeFromFolderWithSearchRoot = CoCreateInstance(
                                             &GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
                                             0LL,
                                             1u,
                                             &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
                                             &v12);
    if ( NameAndScopeFromFolderWithSearchRoot >= 0 )
    {
      NameAndScopeFromFolderWithSearchRoot = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, int *))(*(_QWORD *)ppv + 24LL))(
                                               ppv,
                                               0LL,
                                               &BHID_SFViewObject,
                                               &GUID_dc0ac42a_141e_4876_9c43_824829440de0,
                                               v11);
      if ( NameAndScopeFromFolderWithSearchRoot >= 0 )
      {
        NameAndScopeFromFolderWithSearchRoot = GetNameAndScopeFromFolderWithSearchRoot(
                                                 (int)v12,
                                                 v11[0],
                                                 v5,
                                                 v6,
                                                 (unsigned __int16 **)&pv,
                                                 &v9,
                                                 &v10);
        if ( NameAndScopeFromFolderWithSearchRoot >= 0 )
        {
          NameAndScopeFromFolderWithSearchRoot = ReplaceSearchIDListScope(
                                                   *((const struct _ITEMIDLIST_ABSOLUTE **)this + 4),
                                                   0,
                                                   1,
                                                   (const WCHAR *)pv,
                                                   v9,
                                                   (__int64 *)v10,
                                                   a2);
          SafeRelease<IScope>((__int64 *)&v9);
          SafeRelease<IShellItemArray>((__int64 *)&v10);
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v11 + 16LL))(*(_QWORD *)v11);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)NameAndScopeFromFolderWithSearchRoot;
}
