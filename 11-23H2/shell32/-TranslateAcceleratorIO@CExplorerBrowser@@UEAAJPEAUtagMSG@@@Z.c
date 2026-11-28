/*
 * XREFs of ?TranslateAcceleratorIO@CExplorerBrowser@@UEAAJPEAUtagMSG@@@Z @ 0x1803317E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?QueryActiveShellView@CExplorerBrowser@@UEAAJPEAPEAUIShellView@@@Z @ 0x1801AC850 (-QueryActiveShellView@CExplorerBrowser@@UEAAJPEAPEAUIShellView@@@Z.c)
 *     ?BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x18032B830 (-BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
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
  unsigned int v11; // r8d
  struct IShellView *v13; // [rsp+20h] [rbp-38h] BYREF

  v2 = (CExplorerBrowser *)((char *)this - 144);
  active = CExplorerBrowser::QueryActiveShellView((CExplorerBrowser *)((char *)this - 144), &v13);
  if ( active >= 0 )
  {
    active = ((__int64 (__fastcall *)(struct IShellView *, struct tagMSG *))v13->lpVtbl->TranslateAcceleratorA)(v13, a2);
    if ( active != 1 )
      goto LABEL_23;
    v6 = *((_QWORD *)this + 31);
    if ( v6 )
    {
      active = (*(__int64 (__fastcall **)(__int64, struct tagMSG *))(*(_QWORD *)v6 + 72LL))(v6, a2);
      if ( active != 1 )
        goto LABEL_23;
    }
    if ( a2->message != 256 )
      goto LABEL_23;
    if ( (unsigned int)IUnknown_HasFocusIO(v13) )
      goto LABEL_23;
    v7 = 0;
    if ( *((int *)this + 86) <= 0 )
      goto LABEL_23;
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
        goto LABEL_23;
    }
    active = 0;
    if ( *(_WORD *)(*((_QWORD *)this + 42) + 6LL * v7 + 4) == 1 )
    {
      ((void (__fastcall *)(struct IShellView *))v13->lpVtbl->Refresh)(v13);
    }
    else
    {
      if ( *(_WORD *)(*((_QWORD *)this + 42) + 6LL * v7 + 4) == 2 )
      {
        v11 = 0x2000;
      }
      else
      {
        if ( *(_WORD *)(*((_QWORD *)this + 42) + 6LL * v7 + 4) != 3 )
        {
          if ( (unsigned int)*(unsigned __int16 *)(*((_QWORD *)this + 42) + 6LL * v7 + 4) - 40998 < 2 )
            active = 1;
          else
            active = -2147467259;
          goto LABEL_23;
        }
        v11 = 0x4000;
      }
      CExplorerBrowser::BrowseObject(v2, 0LL, v11);
    }
LABEL_23:
    ((void (__fastcall *)(struct IShellView *))v13->lpVtbl->Release)(v13);
  }
  return (unsigned int)active;
}
