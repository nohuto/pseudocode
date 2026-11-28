/*
 * XREFs of ?QueryContextMenu@CContextMenuRenameVerb@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180599920
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z @ 0x180277DD4 (-GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z.c)
 */

__int64 __fastcall CContextMenuRenameVerb::QueryContextMenu(
        CContextMenuRenameVerb *this,
        HMENU a2,
        __int64 a3,
        unsigned int a4)
{
  int v7; // r14d
  UINT MenuIndexForCanonicalVerb; // edi
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-58h] BYREF

  v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 24LL))(*((_QWORD *)this + 10));
  if ( v7 >= 0 )
  {
    MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(
                                  a2,
                                  *((struct IContextMenu **)this + 10),
                                  a4,
                                  *((const unsigned __int16 **)this + 18));
    if ( MenuIndexForCanonicalVerb != -1 )
    {
      memset_0(&mii, 0, sizeof(mii));
      mii.cbSize = 80;
      mii.fMask = 2;
      GetMenuItemInfoW(a2, MenuIndexForCanonicalVerb, 1, &mii);
      mii.fMask = 64;
      *((_DWORD *)this + 34) = mii.wID - a4;
      mii.dwTypeData = (LPWSTR)*((_QWORD *)this + 19);
      SetMenuItemInfoW(a2, MenuIndexForCanonicalVerb, 1, &mii);
    }
  }
  return (unsigned int)v7;
}
