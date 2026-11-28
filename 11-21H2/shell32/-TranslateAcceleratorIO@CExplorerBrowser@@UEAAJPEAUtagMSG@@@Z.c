/*
 * XREFs of ?TranslateAcceleratorIO@CExplorerBrowser@@UEAAJPEAUtagMSG@@@Z @ 0x1802DF180
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?QueryActiveShellView@CExplorerBrowser@@UEAAJPEAPEAUIShellView@@@Z @ 0x180168B80 (-QueryActiveShellView@CExplorerBrowser@@UEAAJPEAPEAUIShellView@@@Z.c)
 *     ?BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1802D8EA0 (-BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 */

__int64 __fastcall CExplorerBrowser::TranslateAcceleratorIO(CExplorerBrowser *this, struct tagMSG *a2)
{
  CExplorerBrowser *v2; // r12
  int active; // edi
  __int64 v6; // rcx
  int v7; // ebp
  __int64 v8; // r14
  __int64 v9; // rcx
  char v10; // bl
  unsigned __int16 v11; // dx
  unsigned int v12; // r8d
  struct IShellView *v14; // [rsp+20h] [rbp-48h] BYREF

  v2 = (CExplorerBrowser *)((char *)this - 144);
  active = CExplorerBrowser::QueryActiveShellView((CExplorerBrowser *)((char *)this - 144), &v14);
  if ( active >= 0 )
  {
    active = ((__int64 (__fastcall *)(struct IShellView *, struct tagMSG *))v14->lpVtbl->TranslateAcceleratorA)(v14, a2);
    if ( active != 1 )
      goto LABEL_24;
    v6 = *((_QWORD *)this + 31);
    if ( v6 )
    {
      active = (*(__int64 (__fastcall **)(__int64, struct tagMSG *))(*(_QWORD *)v6 + 72LL))(v6, a2);
      if ( active != 1 )
        goto LABEL_24;
    }
    if ( a2->message != 256 )
      goto LABEL_24;
    if ( (unsigned int)IUnknown_HasFocusIO(v14) )
      goto LABEL_24;
    v7 = 0;
    if ( *((int *)this + 86) <= 0 )
      goto LABEL_24;
    v8 = 0LL;
    while ( 1 )
    {
      v9 = *((_QWORD *)this + 42);
      if ( a2->wParam == *(unsigned __int16 *)(v9 + v8 + 2) )
      {
        v10 = *(_BYTE *)(v9 + v8);
        if ( ((v10 & 8) != 0) == GetKeyState(17) < 0 )
          break;
      }
      ++v7;
      v8 += 6LL;
      if ( v7 >= *((_DWORD *)this + 86) )
        goto LABEL_24;
    }
    active = 0;
    v11 = *(_WORD *)(*((_QWORD *)this + 42) + 6LL * v7 + 4);
    if ( v11 == 1 )
    {
      ((void (__fastcall *)(struct IShellView *))v14->lpVtbl->Refresh)(v14);
    }
    else
    {
      if ( v11 == 2 )
      {
        v12 = 0x2000;
      }
      else
      {
        if ( v11 != 3 )
        {
          if ( v11 <= 0xA025u || v11 > 0xA027u )
            active = -2147467259;
          else
            active = 1;
          goto LABEL_24;
        }
        v12 = 0x4000;
      }
      CExplorerBrowser::BrowseObject(v2, 0LL, v12);
    }
LABEL_24:
    ((void (__fastcall *)(struct IShellView *))v14->lpVtbl->Release)(v14);
  }
  return (unsigned int)active;
}
