/*
 * XREFs of ?_AddSendToItem@CSendToMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x180010628
 * Callers:
 *     ?FoundItem@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180010570 (-FoundItem@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?_FreeSendToItem@CSendToMenu@@AEAAXPEAUSENDTOITEM@@@Z @ 0x1800104AC (-_FreeSendToItem@CSendToMenu@@AEAAXPEAUSENDTOITEM@@@Z.c)
 *     ?_IsDropTarget@CSendToMenu@@AEAAHPEAUIShellItem2@@@Z @ 0x180010898 (-_IsDropTarget@CSendToMenu@@AEAAHPEAUIShellItem2@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DBEB4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CSendToMenu::_AddSendToItem(CSendToMenu *this, IUnknown *a2)
{
  struct SENDTOITEM *v4; // rbx
  CSendToMenu *v5; // rcx
  __int64 v6; // rax
  UINT v7; // edx
  UINT v8; // ecx
  HMENU v9; // rcx
  int Error; // eax
  __int64 v11; // [rsp+30h] [rbp-49h]
  struct SENDTOITEM *v12; // [rsp+38h] [rbp-41h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-39h] BYREF
  MENUITEMINFOW mi; // [rsp+50h] [rbp-29h] BYREF

  if ( (*((_BYTE *)this + 480) || (unsigned int)CSendToMenu::_IsDropTarget(this, (struct IShellItem2 *)a2))
    && CTLocalAllocPolicy::Alloc(this, 0x40u, 0x128uLL, (void **)&v12) >= 0 )
  {
    v4 = v12;
    if ( SHGetIDListFromObject(a2, (LPITEMIDLIST *)v12 + 2) < 0 )
    {
LABEL_16:
      CSendToMenu::_FreeSendToItem(v5, (LPVOID *)v4);
      return;
    }
    if ( ((int (__fastcall *)(IUnknown *, _QWORD, LPVOID *))a2->lpVtbl[1].Release)(a2, 0LL, pv) >= 0 )
    {
      StringCchCopyW((unsigned __int16 *)v4 + 17, 0x80uLL, (const unsigned __int16 *)pv[0]);
      CoTaskMemFree(pv[0]);
    }
    if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, struct SENDTOITEM **))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_bcc18b79_ba16_442f_80c4_8a59c30c463b,
           &v12) >= 0 )
    {
      v11 = *(_QWORD *)(Global_WindowsStorage_Untyped_rgshil() + 56);
      (*(void (__fastcall **)(struct SENDTOITEM *, __int64, __int64, __int64))(*(_QWORD *)v12 + 24LL))(
        v12,
        v11,
        536870916LL,
        (__int64)v4 + 24);
      (*(void (__fastcall **)(struct SENDTOITEM *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    *(_DWORD *)v4 = -1441927155;
    if ( StrChrW((PCWSTR)v4 + 17, 0x26u) )
    {
      *((_QWORD *)v4 + 1) = (char *)v4 + 34;
    }
    else
    {
      *((_WORD *)v4 + 16) = 38;
      *((_QWORD *)v4 + 1) = (char *)v4 + 32;
    }
    v6 = -1LL;
    do
      ++v6;
    while ( *(_WORD *)(*((_QWORD *)v4 + 1) + 2 * v6) );
    *((_DWORD *)v4 + 1) = v6;
    mi.cbSize = 80;
    memset_0(&mi.fMask, 0, 0x4CuLL);
    v7 = *((_DWORD *)this + 16);
    v8 = v7 + *((_DWORD *)this + 23);
    mi.dwTypeData = (LPWSTR)((char *)v4 + 34);
    mi.wID = v8;
    v9 = (HMENU)*((_QWORD *)this + 10);
    *(_QWORD *)&mi.fMask = 483LL;
    mi.fState = 0;
    mi.dwItemData = (ULONG_PTR)v4;
    mi.hbmpItem = (HBITMAP)*((_QWORD *)v4 + 3);
    if ( *((_DWORD *)this + 17) == 1 )
    {
      if ( SetMenuItemInfoW(v9, 0, 1, &mi) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
      *((_DWORD *)this + 17) = 2;
    }
    else
    {
      if ( InsertMenuItemW(v9, v7, 1, &mi) )
      {
LABEL_15:
        *((_QWORD *)this + *((int *)this + 16) + 14) = v4;
        v4 = 0LL;
        ++*((_DWORD *)this + 16);
        goto LABEL_16;
      }
      Error = ResultFromKnownLastError();
    }
    if ( Error < 0 )
      goto LABEL_16;
    goto LABEL_15;
  }
}
