/*
 * XREFs of ?QueryContextMenu@CContextMenuRenameVerb@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180646000
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z @ 0x1801A4C30 (-GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z.c)
 */

__int64 __fastcall CContextMenuRenameVerb::QueryContextMenu(
        CContextMenuRenameVerb *this,
        HMENU a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  int v9; // r14d
  UINT MenuIndexForCanonicalVerb; // edi
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-58h] BYREF

  v9 = (*(__int64 (__fastcall **)(_QWORD, HMENU, __int64, _QWORD, unsigned int, unsigned int))(**((_QWORD **)this + 10)
                                                                                             + 24LL))(
         *((_QWORD *)this + 10),
         a2,
         a3,
         a4,
         a5,
         a6);
  if ( v9 >= 0 )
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
  return (unsigned int)v9;
}
