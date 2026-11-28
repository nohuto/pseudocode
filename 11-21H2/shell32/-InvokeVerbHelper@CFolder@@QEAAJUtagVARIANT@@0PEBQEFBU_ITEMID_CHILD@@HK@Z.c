/*
 * XREFs of ?InvokeVerbHelper@CFolder@@QEAAJUtagVARIANT@@0PEBQEFBU_ITEMID_CHILD@@HK@Z @ 0x1805B3C78
 * Callers:
 *     ?InvokeVerbEx@CFolderItem@@UEAAJUtagVARIANT@@0@Z @ 0x1805AFA90 (-InvokeVerbEx@CFolderItem@@UEAAJUtagVARIANT@@0@Z.c)
 *     ?InvokeVerbEx@CFolderItems@@UEAAJUtagVARIANT@@0@Z @ 0x1805B5460 (-InvokeVerbEx@CFolderItems@@UEAAJUtagVARIANT@@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z @ 0x180277DD4 (-GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z.c)
 */

__int64 __fastcall CFolder::InvokeVerbHelper(
        CFolder *this,
        struct tagVARIANT *a2,
        struct tagVARIANT *a3,
        const struct _ITEMID_CHILD *const *a4,
        unsigned int a5,
        unsigned int a6)
{
  unsigned int v10; // r14d
  IUnknown *v11; // rcx
  HMENU PopupMenu; // rbx
  int v13; // edx
  UINT wID; // ecx
  UINT MenuIndexForCanonicalVerb; // esi
  __int64 v16; // rax
  bool v17; // zf
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-B0h] BYREF
  CHAR pszDst[272]; // [rsp+A0h] [rbp-60h] BYREF

  if ( a6 && *((_DWORD *)this + 6) )
    return 2147942405LL;
  v10 = 0;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, const struct _ITEMID_CHILD *const *, GUID *, _QWORD, IUnknown **))(**((_QWORD **)this + 13) + 80LL))(
         *((_QWORD *)this + 13),
         *((_QWORD *)this + 18),
         a5,
         a4,
         &GUID_000214e4_0000_0000_c000_000000000046,
         0LL,
         &punk) >= 0 )
  {
    v11 = (IUnknown *)*((_QWORD *)this + 19);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(v11, &IID_IFolderView, &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262, &ppvOut) >= 0 )
      IUnknown_SetSite(punk, (IUnknown *)ppvOut);
    PopupMenu = CreatePopupMenu();
    if ( !PopupMenu )
    {
      v10 = -2147024882;
      goto LABEL_22;
    }
    v13 = 1;
    if ( a2->vt == 8 )
      v13 = 16;
    ((void (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
      punk,
      PopupMenu,
      0LL,
      1LL,
      0x7FFF,
      v13);
    if ( a2->vt == 8 )
    {
      if ( !SysStringLen(a2->bstrVal)
        || (MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(
                                          PopupMenu,
                                          (struct IContextMenu *)punk,
                                          1u,
                                          a2->bstrVal),
            MenuIndexForCanonicalVerb == -1)
        || (memset_0(&mii, 0, sizeof(mii)),
            mii.cbSize = 80,
            mii.fMask = 2,
            !GetMenuItemInfoW(PopupMenu, MenuIndexForCanonicalVerb, 1024, &mii)) )
      {
LABEL_20:
        DestroyMenu(PopupMenu);
LABEL_22:
        if ( ppvOut )
        {
          IUnknown_SetSite(punk, 0LL);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
        }
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        return v10;
      }
      wID = mii.wID;
    }
    else
    {
      wID = GetMenuDefaultItem(PopupMenu, 0, 0);
    }
    if ( wID )
    {
      v16 = *((_QWORD *)this + 18);
      mii.fMask = 0;
      v17 = a3->vt == 8;
      *(_QWORD *)&mii.fType = v16;
      *(_QWORD *)&mii.wID = (unsigned __int16)(wID - 1);
      mii.cbSize = 56;
      *(_OWORD *)&mii.hSubMenu = 0LL;
      *(__m128i *)&mii.hbmpUnchecked = _mm_load_si128((const __m128i *)&_xmm);
      if ( v17 )
      {
        SHUnicodeToAnsi(a3->bstrVal, pszDst, 260);
        mii.hSubMenu = (HMENU)pszDst;
      }
      ((void (__fastcall *)(IUnknown *, tagMENUITEMINFOW *))punk->lpVtbl[1].AddRef)(punk, &mii);
    }
    goto LABEL_20;
  }
  return v10;
}
