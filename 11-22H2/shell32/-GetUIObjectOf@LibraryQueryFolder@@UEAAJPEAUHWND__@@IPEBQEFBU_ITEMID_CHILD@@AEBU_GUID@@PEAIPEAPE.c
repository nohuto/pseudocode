/*
 * XREFs of ?GetUIObjectOf@LibraryQueryFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1802823C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHCreateDefaultContextMenu @ 0x18006A9D0 (SHCreateDefaultContextMenu.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     CreateInfoTipFromItem2 @ 0x1802DF9B0 (CreateInfoTipFromItem2.c)
 *     Create_ContextMenuWithoutVerbs @ 0x180646930 (Create_ContextMenuWithoutVerbs.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall LibraryQueryFolder::GetUIObjectOf(
        LibraryQueryFolder *this,
        HWND a2,
        UINT a3,
        struct _ITEMID_CHILD **a4,
        GUID *rguid1,
        unsigned int *a6,
        void **a7)
{
  __int64 v10; // r8
  HRESULT ContextMenuWithoutVerbs; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v15; // r8
  void *v16; // r9
  int v17; // eax
  __int64 v18; // rdx
  int v19; // eax
  int v20; // eax
  DEFCONTEXTMENU pdcm; // [rsp+40h] [rbp-61h] BYREF
  void *ppv; // [rsp+90h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+47h]

  if ( !IsEqualGUID(rguid1, &IID_IContextMenu) )
  {
    if ( IsEqualGUID(rguid1, &IID_IQueryInfo) )
    {
      ppv = v16;
      v17 = CreateInfoTipFromItem2(
              (struct IShellFolder *)(v15 & -(__int64)(v15 != 144)),
              *a4,
              &GUID_da22171f_70b4_43db_b38f_296741d1494c,
              &ppv);
      v12 = v17;
      if ( v17 < 0 )
      {
        v18 = 198LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v18,
          (int)"shell\\shell32\\libraryqueryfolder.cpp",
          (const char *)(unsigned int)v17);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
        return v12;
      }
      if ( ppv )
      {
        v17 = (**(__int64 (__fastcall ***)(void *, GUID *, void **))ppv)(ppv, rguid1, a7);
        v12 = v17;
        if ( v17 < 0 )
        {
          v18 = 199LL;
          goto LABEL_15;
        }
      }
      else
      {
        *a7 = 0LL;
      }
LABEL_23:
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
      return 0LL;
    }
    ppv = v16;
    v19 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, void **))(v15 + 48))(
            *(_QWORD *)(v15 + 48),
            &GUID_000214e6_0000_0000_c000_000000000046,
            &ppv);
    v12 = v19;
    if ( v19 >= 0 )
    {
      v20 = (*(__int64 (__fastcall **)(void *, HWND, _QWORD, struct _ITEMID_CHILD **, GUID *, unsigned int *, void **))(*(_QWORD *)ppv + 80LL))(
              ppv,
              a2,
              a3,
              a4,
              rguid1,
              a6,
              a7);
      if ( v20 >= 0 )
        goto LABEL_23;
      v12 = v20;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCC,
        (int)"shell\\shell32\\libraryqueryfolder.cpp",
        (const char *)(unsigned int)v19);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
    return v12;
  }
  pdcm.hwnd = a2;
  pdcm.pcmcb = 0LL;
  pdcm.pidlFolder = *(LPCITEMIDLIST *)(v10 + 56);
  pdcm.psf = (IShellFolder *)(v10 & -(__int64)(v10 != 144));
  pdcm.cidl = a3;
  pdcm.apidl = (LPCITEMIDLIST *)a4;
  pdcm.punkAssociationInfo = 0LL;
  pdcm.cKeys = 0;
  pdcm.aKeys = 0LL;
  ppv = 0LL;
  ContextMenuWithoutVerbs = SHCreateDefaultContextMenu(&pdcm, &GUID_000214e4_0000_0000_c000_000000000046, &ppv);
  v12 = ContextMenuWithoutVerbs;
  if ( ContextMenuWithoutVerbs < 0 )
  {
    v13 = 192LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)ContextMenuWithoutVerbs);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
    return v12;
  }
  ContextMenuWithoutVerbs = Create_ContextMenuWithoutVerbs((struct IUnknown *)ppv, L"rename");
  v12 = ContextMenuWithoutVerbs;
  if ( ContextMenuWithoutVerbs < 0 )
  {
    v13 = 193LL;
    goto LABEL_6;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  return 0LL;
}
