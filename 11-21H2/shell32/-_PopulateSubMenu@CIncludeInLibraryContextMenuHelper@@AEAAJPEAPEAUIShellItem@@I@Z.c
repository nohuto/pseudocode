/*
 * XREFs of ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z @ 0x18057455C
 * Callers:
 *     ?OnSetChanged@CIncludeInLibraryContextMenuHelper@@UEAAJPEAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@_J@Z @ 0x180573440 (-OnSetChanged@CIncludeInLibraryContextMenuHelper@@UEAAJPEAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@.c)
 * Callees:
 *     CreateBitmapFromIcon @ 0x180014A30 (CreateBitmapFromIcon.c)
 *     LoadIconWithScaleDown @ 0x180014D88 (LoadIconWithScaleDown.c)
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800722D0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z @ 0x180177BA4 (-_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z.c)
 *     ShouldAllowLibraryEditing @ 0x180582BE0 (ShouldAllowLibraryEditing.c)
 */

__int64 __fastcall CIncludeInLibraryContextMenuHelper::_PopulateSubMenu(HMENU *this, struct IShellItem **a2, int a3)
{
  unsigned int v3; // r15d
  int Error; // ebx
  unsigned int v6; // esi
  UINT v7; // r14d
  unsigned int v8; // r13d
  HMENU v9; // rdi
  __int64 v10; // rcx
  LONG cx; // ebx
  __int64 v12; // r8
  char *v13; // rax
  __int64 v14; // rcx
  UINT v15; // ecx
  HMENU v16; // rcx
  signed int v17; // eax
  HMENU *v18; // r13
  __int64 v19; // rax
  __int64 v22; // [rsp+38h] [rbp-C8h]
  struct tagSIZE v23; // [rsp+40h] [rbp-C0h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+58h] [rbp-A8h] BYREF
  HICON hIcon; // [rsp+60h] [rbp-A0h] BYREF
  MENUITEMINFOW mii; // [rsp+70h] [rbp-90h] BYREF
  MENUITEMINFOW mi; // [rsp+C0h] [rbp-40h] BYREF

  v3 = a3 + 1;
  Error = 0;
  if ( (unsigned int)(a3 + 1) >= 0x20 )
  {
    v3 = 32;
LABEL_5:
    v6 = 0;
    v7 = 0;
    while ( 1 )
    {
      if ( Error < 0 )
        return (unsigned int)Error;
      v8 = v3 - 1;
      if ( v6 >= v3 - 1 || (unsigned int)ShouldAllowLibraryEditing(*a2) )
      {
        Error = CTLocalAllocPolicy::Alloc(this, 64, 0x128uLL, &hMem);
        if ( Error >= 0 )
          break;
      }
LABEL_40:
      ++v6;
      ++a2;
      if ( v6 >= v3 )
        return (unsigned int)Error;
    }
    v9 = (HMENU)hMem;
    if ( v6 >= v8 )
      Error = 0;
    else
      Error = SHGetIDListFromObject((IUnknown *)*a2, (LPITEMIDLIST *)hMem + 2);
    if ( Error < 0 )
      goto LABEL_39;
    if ( v6 >= v8 )
    {
      v23.cx = GetSystemMetrics(49);
      cx = v23.cx;
      v23.cy = GetSystemMetrics(50);
      if ( LoadIconWithScaleDown(0LL, (PCWSTR)0x3E9, cx, v23.cy, &hIcon) >= 0 )
      {
        CreateBitmapFromIcon(hIcon, 0, v12, &v23, (_QWORD *)v9 + 3);
        DestroyIcon(hIcon);
      }
      LoadStringW(g_hinst, 0x8714u, (LPWSTR)v9 + 17, 128);
    }
    else
    {
      if ( ((int (__fastcall *)(_QWORD, _QWORD, LPVOID *))(*a2)->lpVtbl->GetDisplayName)(*a2, 0LL, &pv) >= 0 )
      {
        StringCchCopyW((char *)v9 + 34, 128LL, (char *)pv);
        CoTaskMemFree(pv);
      }
      if ( ((__int64 (__fastcall *)(_QWORD, GUID *, __int64 *))(*a2)->lpVtbl->QueryInterface)(
             *a2,
             &GUID_bcc18b79_ba16_442f_80c4_8a59c30c463b,
             &v26) >= 0 )
      {
        LODWORD(v22) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v10) + 56);
        HIDWORD(v22) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v22) + 60);
        (*(void (__fastcall **)(__int64, __int64, __int64, HMENU))(*(_QWORD *)v26 + 24LL))(
          v26,
          v22,
          536870916LL,
          v9 + 6);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      }
    }
    *(_DWORD *)v9 = -1441927155;
    if ( StrChrW((PCWSTR)v9 + 17, 0x26u) )
    {
      *((_QWORD *)v9 + 1) = (char *)v9 + 34;
      v13 = (char *)v9 + 34;
    }
    else
    {
      v13 = (char *)(v9 + 8);
      *((_WORD *)v9 + 16) = 38;
      *((_QWORD *)v9 + 1) = v9 + 8;
    }
    v14 = -1LL;
    do
      ++v14;
    while ( *(_WORD *)&v13[2 * v14] );
    *((_DWORD *)v9 + 1) = v14;
    mii.cbSize = 80;
    memset_0(&mii.fMask, 0, 0x4CuLL);
    mii.dwTypeData = (LPWSTR)v9 + 17;
    Error = 0;
    *(_QWORD *)&mii.fMask = 483LL;
    mii.fState = 0;
    v15 = v7 + *((_DWORD *)this + 67);
    mii.dwItemData = (ULONG_PTR)v9;
    mii.wID = v15;
    v16 = this[34];
    mii.hbmpItem = (HBITMAP)*((_QWORD *)v9 + 3);
    if ( v7 )
    {
      if ( !InsertMenuItemW(v16, v7, 1, &mii) )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          goto LABEL_39;
      }
      if ( v6 == v8 )
      {
        mi.cbSize = 80;
        memset_0(&mi.fMask, 0, 0x4CuLL);
        v18 = this;
        mi.fMask = 256;
        mi.fType = 2048;
        Error = 0;
        if ( !InsertMenuItemW(this[34], v7, 1, &mi) )
        {
          v17 = ResultFromKnownLastError();
LABEL_35:
          Error = v17;
          if ( v17 >= 0 )
            goto LABEL_38;
LABEL_39:
          _FreeIncludeInLibraryItem((LPVOID *)v9);
          goto LABEL_40;
        }
LABEL_38:
        v19 = v7++;
        v18[v19 + 1] = v9;
        v9 = 0LL;
        hMem = 0LL;
        goto LABEL_39;
      }
    }
    else if ( !SetMenuItemInfoW(v16, 0, 1, &mii) )
    {
      v17 = ResultFromKnownLastError();
      v18 = this;
      goto LABEL_35;
    }
    v18 = this;
    goto LABEL_38;
  }
  if ( a3 != -1 )
    goto LABEL_5;
  return (unsigned int)Error;
}
