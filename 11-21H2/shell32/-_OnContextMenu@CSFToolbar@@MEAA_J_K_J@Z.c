/*
 * XREFs of ?_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z @ 0x1805C6120
 * Callers:
 *     ?_OnContextMenu@CISFBand@@MEAA_J_K_J@Z @ 0x1805B96F0 (-_OnContextMenu@CISFBand@@MEAA_J_K_J@Z.c)
 *     ?_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z @ 0x1805D4BA0 (-_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z @ 0x1805A1460 (-_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_DoContextMenu@CSFToolbar@@IEAA_JPEAUIContextMenu@@PEBUtagPOINT@@HPEBUtagRECT@@@Z @ 0x1805C4C78 (-_DoContextMenu@CSFToolbar@@IEAA_JPEAUIContextMenu@@PEBUtagPOINT@@HPEBUtagRECT@@@Z.c)
 *     ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z @ 0x1805C5F40 (-_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?_IndexToID@CSFToolbar@@IEAAIH@Z @ 0x1805C5F90 (-_IndexToID@CSFToolbar@@IEAAIH@Z.c)
 */

__int64 __fastcall CSFToolbar::_OnContextMenu(CSFToolbar *this, __int64 a2, __int64 a3)
{
  HWND v4; // rcx
  __int64 v5; // r15
  HWND v7; // rcx
  int v8; // ebx
  LPARAM *p_lParam; // r12
  unsigned int v10; // r14d
  unsigned int v11; // eax
  __int64 v12; // rdi
  int (__fastcall *v13)(__int64, __int64, __int64, tagPOINT *, GUID *, _QWORD, IUnknown **); // rbx
  __int64 v14; // rax
  int v15; // eax
  __int64 *v16; // rdi
  WPARAM v17; // rbx
  HWND v18; // rdx
  __int64 v19; // rcx
  struct tagPOINT v21; // [rsp+40h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-38h] BYREF
  tagPOINT Points; // [rsp+50h] [rbp-30h] BYREF
  tagPOINT lParam; // [rsp+58h] [rbp-28h] BYREF
  LONG v25; // [rsp+64h] [rbp-1Ch]
  tagRECT Rect; // [rsp+68h] [rbp-18h] BYREF

  v4 = (HWND)*((_QWORD *)this + 30);
  v5 = 0LL;
  v21 = 0LL;
  if ( GetWindowRect(v4, &Rect) )
  {
    v21.x = Rect.left;
    v21.y = Rect.top;
  }
  v7 = (HWND)*((_QWORD *)this + 30);
  if ( a3 == -1 )
  {
    v15 = SendMessageW(v7, 0x447u, 0LL, 0LL);
    v8 = v15;
    if ( v15 >= 0 )
    {
      SendMessageW(*((HWND *)this + 30), 0x41Du, v15, (LPARAM)&lParam);
      MapWindowPoints(*((HWND *)this + 30), 0LL, &lParam, 2u);
      p_lParam = (LPARAM *)&lParam;
      punk = 0LL;
      v21.x = lParam.x;
      v21.y = v25;
      goto LABEL_6;
    }
  }
  else
  {
    v21.x = (__int16)a3;
    v21.y = SWORD1(a3);
    Points = v21;
    MapWindowPoints(0LL, v7, &Points, 1u);
    v8 = SendMessageW(*((HWND *)this + 30), 0x445u, 0LL, (LPARAM)&Points);
  }
  punk = 0LL;
  p_lParam = 0LL;
  v10 = -1;
  if ( v8 < 0 )
  {
    (*(void (__fastcall **)(CSFToolbar *, IUnknown **))(*(_QWORD *)this + 432LL))(this, &punk);
    goto LABEL_14;
  }
LABEL_6:
  v11 = CSFToolbar::_IndexToID((HWND *)this, v8);
  v10 = v11;
  if ( v11 != -1 )
  {
    Points = (tagPOINT)CSFToolbar::_IDToPidl(this, v11, 0LL);
    if ( Points )
    {
      v12 = *((_QWORD *)this + 27);
      v13 = *(int (__fastcall **)(__int64, __int64, __int64, tagPOINT *, GUID *, _QWORD, IUnknown **))(*(_QWORD *)v12 + 80LL);
      v14 = (*(__int64 (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 120LL))(this);
      if ( v13(v12, v14, 1LL, &Points, &GUID_000214e4_0000_0000_c000_000000000046, 0LL, &punk) >= 0 )
        (*(void (__fastcall **)(CSFToolbar *, IUnknown **, tagPOINT))(*(_QWORD *)this + 424LL))(this, &punk, Points);
      CoTaskMemFree(*(LPVOID *)&Points);
    }
  }
LABEL_14:
  if ( punk )
  {
    IUnknown_SetSite(
      punk,
      (IUnknown *)(((unsigned __int64)this + 168) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
    v16 = (__int64 *)((char *)this + 312);
    ((void (__fastcall *)(IUnknown *, GUID *, char *))punk->lpVtbl->QueryInterface)(
      punk,
      &GUID_000214f4_0000_0000_c000_000000000046,
      (char *)this + 312);
    if ( v10 == -1 )
    {
      v17 = 0xFFFFFFFFLL;
    }
    else
    {
      v17 = v10;
      SendMessageW(*((HWND *)this + 30), 0x406u, v10, 1LL);
    }
    v5 = CSFToolbar::_DoContextMenu(this, (struct IContextMenu *)punk, &v21, v10, (const struct tagRECT *)p_lParam);
    IUnknown_SetSite(punk, 0LL);
    if ( v10 != -1 )
      SendMessageW(*((HWND *)this + 30), 0x406u, v17, 0LL);
    if ( v5 )
    {
      v18 = (HWND)*((_QWORD *)this + 30);
      if ( v18 )
      {
        if ( (*((_DWORD *)this + 92) & 0x40000) != 0 )
          CNotifySubclassWndProc::_FlushNotifyMessages((CSFToolbar *)((char *)this + 184), v18);
      }
    }
    v19 = *v16;
    *v16 = 0LL;
    if ( v19 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return v5;
}
