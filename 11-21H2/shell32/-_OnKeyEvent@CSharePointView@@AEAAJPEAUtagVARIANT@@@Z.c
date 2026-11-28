/*
 * XREFs of ?_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z @ 0x1804D5A8C
 * Callers:
 *     ?Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1804D3B10 (-Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetDocument@CSharePointView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804D4C8C (-_GetDocument@CSharePointView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetEventObject@CSharePointView@@AEAAJPEAPEAUIHTMLEventObj@@@Z @ 0x1804D4D50 (-_GetEventObject@CSharePointView@@AEAAJPEAPEAUIHTMLEventObj@@@Z.c)
 *     ?_GetListViewCollection@CSharePointView@@AEAAJPEAPEAUIHTMLElementCollection@@@Z @ 0x1804D4E30 (-_GetListViewCollection@CSharePointView@@AEAAJPEAPEAUIHTMLElementCollection@@@Z.c)
 *     ?_HeaderClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z @ 0x1804D525C (-_HeaderClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z.c)
 *     ?_SelectRow@CSharePointView@@AEAAXJH@Z @ 0x1804D6474 (-_SelectRow@CSharePointView@@AEAAXJH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSharePointView::_OnKeyEvent(HWND *this, struct tagVARIANT *a2)
{
  int EventObject; // edi
  SHORT v5; // si
  int v6; // ebx
  bool v7; // zf
  int v8; // eax
  int v9; // eax
  int v10; // edx
  const struct _GUID *v11; // rdx
  void *v12; // rbx
  __int64 (__fastcall *v13)(void *, struct IHTMLElement **); // rdi
  void *v15; // [rsp+20h] [rbp-30h] BYREF
  struct IHTMLEventObj *v16; // [rsp+28h] [rbp-28h] BYREF
  struct IHTMLElementCollection *v17; // [rsp+30h] [rbp-20h] BYREF
  struct IHTMLElement *v18; // [rsp+38h] [rbp-18h] BYREF
  int v19; // [rsp+40h] [rbp-10h] BYREF
  int v20; // [rsp+44h] [rbp-Ch] BYREF

  EventObject = CSharePointView::_GetEventObject((CSharePointView *)this, &v16);
  v5 = 0;
  if ( EventObject >= 0 && v16 )
  {
    EventObject = CSharePointView::_GetListViewCollection((CSharePointView *)this, &v17);
    if ( EventObject < 0 || !v17 )
    {
      v5 = -1;
      goto LABEL_42;
    }
    ((void (__fastcall *)(struct IHTMLElementCollection *, int *))v17->lpVtbl->get_length)(v17, &v19);
    ((void (__fastcall *)(struct IHTMLEventObj *, int *))v16->lpVtbl->get_keyCode)(v16, &v20);
    v6 = *((_DWORD *)this + 470);
    switch ( v20 )
    {
      case 13:
        if ( v6 <= 0 )
        {
          v15 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
          EventObject = CSharePointView::_GetDocument((CSharePointView *)this, v11, &v15);
          if ( EventObject >= 0 )
          {
            v18 = 0LL;
            v12 = v15;
            v13 = *(__int64 (__fastcall **)(void *, struct IHTMLElement **))(*(_QWORD *)v15 + 80LL);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
            EventObject = v13(v12, &v18);
            if ( EventObject >= 0 )
              CSharePointView::_HeaderClicked((LPVOID *)this, v18);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
        }
        else
        {
          EventObject = (**(__int64 (__fastcall ***)(HWND, GUID *, void **))this[237])(
                          this[237],
                          &GUID_000214f1_0000_0000_c000_000000000046,
                          &v15);
          if ( EventObject >= 0 )
          {
            (*(void (__fastcall **)(void *, HWND *))(*(_QWORD *)v15 + 24LL))(v15, this);
            (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
          }
        }
        goto LABEL_40;
      case 33:
        v6 -= 8;
        goto LABEL_27;
      case 34:
        v6 += 8;
        goto LABEL_27;
      case 35:
        v6 = v19;
        goto LABEL_27;
      case 36:
        v6 = 0;
        goto LABEL_27;
      case 37:
        v7 = (GetWindowLongW(this[228], -20) & 0x400000) == 0;
        v8 = *((_DWORD *)this + 471);
        if ( v7 )
        {
LABEL_17:
          if ( v8 <= 0 )
            goto LABEL_27;
          v9 = v8 - 1;
LABEL_19:
          *((_DWORD *)this + 471) = v9;
          goto LABEL_27;
        }
        break;
      case 38:
        --v6;
        goto LABEL_27;
      case 39:
        v7 = (GetWindowLongW(this[228], -20) & 0x400000) == 0;
        v8 = *((_DWORD *)this + 471);
        if ( !v7 )
          goto LABEL_17;
        break;
      case 40:
        ++v6;
LABEL_27:
        if ( v6 <= 0 )
          v6 = 0;
        v10 = v19 - 1;
        if ( v6 < v19 - 1 )
          v10 = v6;
        CSharePointView::_SelectRow((CSharePointView *)this, v10, 1);
        goto LABEL_40;
      default:
        v5 = -1;
LABEL_40:
        ((void (__fastcall *)(struct IHTMLElementCollection *))v17->lpVtbl->Release)(v17);
LABEL_42:
        a2->vt = 11;
        a2->iVal = v5;
        ((void (__fastcall *)(struct IHTMLEventObj *, __int64))v16->lpVtbl->put_cancelBubble)(v16, 0xFFFFFFFFLL);
        ((void (__fastcall *)(struct IHTMLEventObj *))v16->lpVtbl->Release)(v16);
        return (unsigned int)EventObject;
    }
    v9 = v8 + 1;
    goto LABEL_19;
  }
  return (unsigned int)EventObject;
}
