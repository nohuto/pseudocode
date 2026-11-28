/*
 * XREFs of ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z @ 0x180622DDC
 * Callers:
 *     ?OnSetChanged@CIncludeInLibraryContextMenuHelper@@UEAAJPEAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@_J@Z @ 0x180621CD0 (-OnSetChanged@CIncludeInLibraryContextMenuHelper@@UEAAJPEAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@.c)
 * Callees:
 *     CreateBitmapFromIcon @ 0x18000C348 (CreateBitmapFromIcon.c)
 *     LoadIconWithScaleDown @ 0x18001501C (LoadIconWithScaleDown.c)
 *     SHGetIDListFromObject @ 0x180075A20 (SHGetIDListFromObject.c)
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DB8C4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z @ 0x1801DAEB6 (-_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z.c)
 *     ShouldAllowLibraryEditing @ 0x180631808 (ShouldAllowLibraryEditing.c)
 */

__int64 __fastcall CIncludeInLibraryContextMenuHelper::_PopulateSubMenu(HMENU *this, struct IShellItem **a2, int a3)
{
  unsigned int v3; // r15d
  int Error; // ebx
  unsigned int v6; // esi
  UINT v7; // r14d
  unsigned int v8; // r13d
  HMENU v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  LONG cx; // ebx
  __int64 v14; // r8
  __int64 v15; // rax
  UINT v16; // ecx
  HMENU v17; // rcx
  signed int v18; // eax
  HMENU *v19; // r13
  __int64 v20; // rax
  __int64 v23; // [rsp+38h] [rbp-C8h]
  struct tagSIZE v24; // [rsp+40h] [rbp-C0h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-A8h] BYREF
  HICON hIcon; // [rsp+60h] [rbp-A0h] BYREF
  MENUITEMINFOW mii; // [rsp+70h] [rbp-90h] BYREF
  MENUITEMINFOW mi; // [rsp+C0h] [rbp-40h] BYREF

  v3 = a3 + 1;
  Error = 0;
  v6 = 0;
  v7 = 0;
  if ( (unsigned int)(a3 + 1) >= 0x20 )
  {
    v3 = 32;
    goto LABEL_5;
  }
  if ( a3 != -1 )
  {
    while ( 1 )
    {
LABEL_5:
      if ( Error < 0 )
        return (unsigned int)Error;
      v8 = v3 - 1;
      if ( v6 >= v3 - 1 || (unsigned int)ShouldAllowLibraryEditing(*a2) )
      {
        Error = CTLocalAllocPolicy::Alloc(this, 64, 0x128uLL, &hMem);
        if ( Error >= 0 )
          break;
      }
LABEL_39:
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
      goto LABEL_38;
    if ( v6 >= v8 )
    {
      v24.cx = GetSystemMetrics(49);
      cx = v24.cx;
      v24.cy = GetSystemMetrics(50);
      if ( LoadIconWithScaleDown(0LL, (PCWSTR)0x3E9, cx, v24.cy, &hIcon) >= 0 )
      {
        CreateBitmapFromIcon(hIcon, 0, v14, &v24, (_QWORD *)v9 + 3);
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
             &v27) >= 0 )
      {
        LODWORD(v23) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v11, v10) + 56);
        HIDWORD(v23) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v23, v12) + 60);
        (*(void (__fastcall **)(__int64, __int64, __int64, HMENU))(*(_QWORD *)v27 + 24LL))(
          v27,
          v23,
          536870916LL,
          v9 + 6);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      }
    }
    *(_DWORD *)v9 = -1441927155;
    if ( StrChrW((PCWSTR)v9 + 17, 0x26u) )
    {
      *((_QWORD *)v9 + 1) = (char *)v9 + 34;
    }
    else
    {
      *((_WORD *)v9 + 16) = 38;
      *((_QWORD *)v9 + 1) = v9 + 8;
    }
    v15 = -1LL;
    do
      ++v15;
    while ( *(_WORD *)(*((_QWORD *)v9 + 1) + 2 * v15) );
    *((_DWORD *)v9 + 1) = v15;
    mii.cbSize = 80;
    memset_0(&mii.fMask, 0, 0x4CuLL);
    mii.dwTypeData = (LPWSTR)v9 + 17;
    Error = 0;
    *(_QWORD *)&mii.fMask = 483LL;
    mii.fState = 0;
    v16 = v7 + *((_DWORD *)this + 67);
    mii.dwItemData = (ULONG_PTR)v9;
    mii.wID = v16;
    v17 = this[34];
    mii.hbmpItem = (HBITMAP)*((_QWORD *)v9 + 3);
    if ( v7 )
    {
      if ( !InsertMenuItemW(v17, v7, 1, &mii) )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          goto LABEL_38;
      }
      if ( v6 == v8 )
      {
        mi.cbSize = 80;
        memset_0(&mi.fMask, 0, 0x4CuLL);
        v19 = this;
        mi.fMask = 256;
        mi.fType = 2048;
        Error = 0;
        if ( !InsertMenuItemW(this[34], v7, 1, &mi) )
        {
          v18 = ResultFromKnownLastError();
LABEL_34:
          Error = v18;
          if ( v18 >= 0 )
            goto LABEL_37;
LABEL_38:
          _FreeIncludeInLibraryItem((LPVOID *)v9);
          goto LABEL_39;
        }
LABEL_37:
        v20 = v7++;
        v19[v20 + 1] = v9;
        v9 = 0LL;
        hMem = 0LL;
        goto LABEL_38;
      }
    }
    else if ( !SetMenuItemInfoW(v17, 0, 1, &mii) )
    {
      v18 = ResultFromKnownLastError();
      v19 = this;
      goto LABEL_34;
    }
    v19 = this;
    goto LABEL_37;
  }
  return (unsigned int)Error;
}
