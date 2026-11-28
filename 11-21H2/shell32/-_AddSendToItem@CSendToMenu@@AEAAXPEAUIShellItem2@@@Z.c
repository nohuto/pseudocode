/*
 * XREFs of ?_AddSendToItem@CSendToMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x18053C0A4
 * Callers:
 *     ?FoundItem@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18053B250 (-FoundItem@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800722D0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FreeSendToItem@CSendToMenu@@AEAAXPEAUSENDTOITEM@@@Z @ 0x18053C770 (-_FreeSendToItem@CSendToMenu@@AEAAXPEAUSENDTOITEM@@@Z.c)
 *     ?_IsDropTarget@CSendToMenu@@AEAAHPEAUIShellItem2@@@Z @ 0x18053CD88 (-_IsDropTarget@CSendToMenu@@AEAAHPEAUIShellItem2@@@Z.c)
 */

void __fastcall CSendToMenu::_AddSendToItem(CSendToMenu *this, IUnknown *a2)
{
  struct SENDTOITEM *v4; // rbx
  CSendToMenu *v5; // rcx
  __int64 v6; // rcx
  char *v7; // rax
  __int64 v8; // rcx
  UINT v9; // edx
  UINT v10; // ecx
  HMENU v11; // rcx
  signed int Error; // eax
  __int64 v13; // [rsp+30h] [rbp-49h]
  struct SENDTOITEM *v14; // [rsp+38h] [rbp-41h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-39h] BYREF
  MENUITEMINFOW mii; // [rsp+50h] [rbp-29h] BYREF

  if ( (*((_BYTE *)this + 480) || (unsigned int)CSendToMenu::_IsDropTarget(this, (struct IShellItem2 *)a2))
    && (int)CTLocalAllocPolicy::Alloc(this, 64, 0x128uLL, (void **)&v14) >= 0 )
  {
    v4 = v14;
    if ( SHGetIDListFromObject(a2, (LPITEMIDLIST *)v14 + 2) >= 0 )
    {
      if ( ((int (__fastcall *)(IUnknown *, _QWORD, LPVOID *))a2->lpVtbl[1].Release)(a2, 0LL, pv) >= 0 )
      {
        StringCchCopyW((char *)v4 + 34, 128LL, (char *)pv[0]);
        CoTaskMemFree(pv[0]);
      }
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, struct SENDTOITEM **))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_bcc18b79_ba16_442f_80c4_8a59c30c463b,
             &v14) >= 0 )
      {
        LODWORD(v13) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v6) + 56);
        HIDWORD(v13) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v13) + 60);
        (*(void (__fastcall **)(struct SENDTOITEM *, __int64, __int64, __int64))(*(_QWORD *)v14 + 24LL))(
          v14,
          v13,
          536870916LL,
          (__int64)v4 + 24);
        (*(void (__fastcall **)(struct SENDTOITEM *))(*(_QWORD *)v14 + 16LL))(v14);
      }
      *(_DWORD *)v4 = -1441927155;
      if ( StrChrW((PCWSTR)v4 + 17, 0x26u) )
      {
        *((_QWORD *)v4 + 1) = (char *)v4 + 34;
        v7 = (char *)v4 + 34;
      }
      else
      {
        v7 = (char *)v4 + 32;
        *((_WORD *)v4 + 16) = 38;
        *((_QWORD *)v4 + 1) = (char *)v4 + 32;
      }
      v8 = -1LL;
      do
        ++v8;
      while ( *(_WORD *)&v7[2 * v8] );
      *((_DWORD *)v4 + 1) = v8;
      mii.cbSize = 80;
      memset_0(&mii.fMask, 0, 0x4CuLL);
      v9 = *((_DWORD *)this + 16);
      v10 = v9 + *((_DWORD *)this + 23);
      mii.dwTypeData = (LPWSTR)((char *)v4 + 34);
      mii.wID = v10;
      v11 = (HMENU)*((_QWORD *)this + 10);
      *(_QWORD *)&mii.fMask = 483LL;
      mii.fState = 0;
      mii.dwItemData = (ULONG_PTR)v4;
      mii.hbmpItem = (HBITMAP)*((_QWORD *)v4 + 3);
      if ( *((_DWORD *)this + 17) == 1 )
      {
        if ( SetMenuItemInfoW(v11, 0, 1, &mii) )
          Error = 0;
        else
          Error = ResultFromKnownLastError();
        *((_DWORD *)this + 17) = 2;
      }
      else
      {
        if ( InsertMenuItemW(v11, v9, 1, &mii) )
        {
LABEL_22:
          *((_QWORD *)this + *((int *)this + 16) + 14) = v4;
          v4 = 0LL;
          ++*((_DWORD *)this + 16);
          goto LABEL_23;
        }
        Error = ResultFromKnownLastError();
      }
      if ( Error >= 0 )
        goto LABEL_22;
    }
LABEL_23:
    CSendToMenu::_FreeSendToItem(v5, v4);
  }
}
