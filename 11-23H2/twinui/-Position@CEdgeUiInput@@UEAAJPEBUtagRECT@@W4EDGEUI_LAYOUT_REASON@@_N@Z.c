/*
 * XREFs of ?Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z @ 0x18002EEC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ComputeCornerRegion@CEdgeUiInput@@AEAAJHH_NPEAPEAUHRGN__@@@Z @ 0x18007665C (-_ComputeCornerRegion@CEdgeUiInput@@AEAAJHH_NPEAPEAUHRGN__@@@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CEdgeUiInput::Position(__int64 a1, tagRECT *a2, __int64 a3, bool a4)
{
  int v7; // r14d
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // r8d
  int v17; // r9d
  int v18; // edx
  int v19; // r9d
  int v20; // edx
  void *v21; // rcx
  BOOL v23; // eax
  int v24; // edx
  int left; // edx
  int right; // r9d
  int yBottom; // [rsp+20h] [rbp-29h]
  void *ppvOut; // [rsp+40h] [rbp-9h] BYREF
  int v29; // [rsp+48h] [rbp-1h] BYREF
  int v30; // [rsp+4Ch] [rbp+3h] BYREF
  int v31; // [rsp+50h] [rbp+7h] BYREF
  _DWORD v32[3]; // [rsp+54h] [rbp+Bh] BYREF
  tagRECT rc; // [rsp+60h] [rbp+17h] BYREF
  tagRECT Rect; // [rsp+70h] [rbp+27h] BYREF

  v7 = 0;
  rc = 0LL;
  v8 = *(_DWORD *)(a1 + 112);
  if ( !v8 )
    goto LABEL_19;
  v9 = v8 - 1;
  if ( !v9 )
    goto LABEL_19;
  v10 = v9 - 1;
  if ( !v10 )
  {
    *(_DWORD *)(a1 + 144) = (a2->bottom - a2->top) / 3;
    goto LABEL_29;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           *(IUnknown **)(a1 - 8),
           (const GUID *const)&SID_EdgeUi,
           &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
           &ppvOut) >= 0
      && (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 80LL))(ppvOut, &v29) >= 0 )
    {
      Rect = *a2;
      if ( v29 )
      {
        switch ( v29 )
        {
          case 1:
            Rect.bottom = Rect.top + 1;
            break;
          case 2:
            Rect.left = Rect.right - 1;
            break;
          case 3:
            Rect.top = Rect.bottom - 1;
            break;
          default:
            SetRectEmpty(&Rect);
            break;
        }
      }
      else
      {
        Rect.right = Rect.left + 1;
      }
      rc = Rect;
    }
    v21 = ppvOut;
    if ( !ppvOut )
      goto LABEL_19;
    goto LABEL_18;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    ppvOut = 0LL;
    if ( (***(int (__fastcall ****)(_QWORD, GUID *, void **))(a1 - 8))(
           *(_QWORD *)(a1 - 8),
           &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
           &ppvOut) >= 0
      && (*(int (__fastcall **)(void *, _DWORD *, int *, int *, int *))(*(_QWORD *)ppvOut + 24LL))(
           ppvOut,
           v32,
           &v29,
           &v31,
           &v30) >= 0 )
    {
      if ( a4 )
      {
        right = a2->right;
        left = right - v32[0] - v31;
      }
      else
      {
        left = a2->left;
        right = v31 + a2->left + v32[0];
      }
      SetRect(&rc, left, a2->top, right, v30 + a2->top + v29);
    }
LABEL_17:
    v21 = ppvOut;
    if ( !ppvOut )
      goto LABEL_19;
LABEL_18:
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
    goto LABEL_19;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    ppvOut = 0LL;
    if ( (***(int (__fastcall ****)(_QWORD, GUID *, void **))(a1 - 8))(
           *(_QWORD *)(a1 - 8),
           &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
           &ppvOut) >= 0
      && (*(int (__fastcall **)(void *, int *, int *, int *, _DWORD *))(*(_QWORD *)ppvOut + 24LL))(
           ppvOut,
           &v30,
           &v31,
           &v29,
           v32) >= 0 )
    {
      if ( a4 )
      {
        v20 = a2->left;
        v19 = v29 + a2->left + v30;
      }
      else
      {
        v19 = a2->right;
        v20 = v19 - v30 - v29;
      }
      SetRect(&rc, v20, a2->top, v19, v32[0] + a2->top + v31);
    }
    goto LABEL_17;
  }
  v14 = v13 - 1;
  if ( !v14 )
    goto LABEL_19;
  v15 = v14 - 1;
  if ( v15 )
  {
    if ( v15 != 1 )
    {
      SetRectEmpty(&rc);
      return (unsigned int)-2147418113;
    }
LABEL_29:
    SetRectEmpty(&rc);
    Rect = *a2;
    Rect.bottom = Rect.top + 4;
    ppvOut = 0LL;
    if ( (***(int (__fastcall ****)(_QWORD, GUID *, void **))(a1 - 8))(
           *(_QWORD *)(a1 - 8),
           &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
           &ppvOut) >= 0
      && (*(int (__fastcall **)(void *, int *, int *, int *, _DWORD *))(*(_QWORD *)ppvOut + 24LL))(
           ppvOut,
           &v30,
           &v31,
           &v29,
           v32) >= 0 )
    {
      v24 = v29 + v30;
      if ( a4 )
        Rect.right -= v24;
      else
        Rect.left += v24;
    }
    rc = Rect;
    v21 = ppvOut;
    if ( !ppvOut )
      goto LABEL_19;
    goto LABEL_18;
  }
  v16 = a2->bottom - 20;
  yBottom = a2->bottom;
  if ( a4 )
  {
    v18 = a2->left;
    v17 = v18 + 20;
  }
  else
  {
    v17 = a2->right;
    v18 = v17 - 20;
  }
  SetRect(&rc, v18, v16, v17, yBottom);
LABEL_19:
  if ( !GetWindowRect(*(HWND *)(a1 + 120), &Rect) || !EqualRect(&Rect, &rc) )
  {
    SetWindowRgn(*(HWND *)(a1 + 120), 0LL, 0);
    SetWindowPos(*(HWND *)(a1 + 120), 0LL, rc.left, rc.top, rc.right - rc.left, rc.bottom - rc.top, 0x14u);
    if ( rc.left < rc.right && rc.top < rc.bottom && (unsigned int)(*(_DWORD *)(a1 + 112) - 4) <= 3 )
    {
      v7 = CEdgeUiInput::_ComputeCornerRegion(
             (CEdgeUiInput *)(a1 - 24),
             rc.right - rc.left,
             rc.bottom - rc.top,
             a4,
             (HRGN *)&ppvOut);
      if ( v7 >= 0 && !SetWindowRgn(*(HWND *)(a1 + 120), (HRGN)ppvOut, 0) )
        DeleteObject(ppvOut);
    }
    else if ( *(_DWORD *)(a1 + 112) == 2 || *(_DWORD *)(a1 + 112) == 8 )
    {
      v23 = IsRectEmpty(&rc);
      ShowWindow(*(HWND *)(a1 + 120), !v23 ? 4 : 0);
    }
  }
  return (unsigned int)v7;
}
