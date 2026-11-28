/*
 * XREFs of ?Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z @ 0x1800510E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsTopEdge@CEdgeUiInput@@AEAA_NXZ @ 0x1800402EC (-_IsTopEdge@CEdgeUiInput@@AEAA_NXZ.c)
 *     ?MakeRectOnEdge@EdgeUiHelpers@@YA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@AEBU2@I@Z @ 0x18004E180 (-MakeRectOnEdge@EdgeUiHelpers@@YA-AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@AEBU2@I@Z.c)
 *     ?_ComputeCornerRegion@CEdgeUiInput@@AEAAJHH_NPEAPEAUHRGN__@@@Z @ 0x1800891EC (-_ComputeCornerRegion@CEdgeUiInput@@AEAAJHH_NPEAPEAUHRGN__@@@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x1800974D0 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CEdgeUiInput::Position(__int64 a1, tagRECT *a2, __int64 a3, bool a4)
{
  int v7; // r14d
  int v8; // eax
  int v9; // r8d
  int v10; // r9d
  int v11; // edx
  int v12; // r9d
  int v13; // edx
  void *v14; // rcx
  int v16; // edx
  int left; // edx
  int right; // r9d
  tagRECT *RectOnEdge; // rax
  __m128i v20; // xmm0
  BOOL v21; // eax
  int yBottom; // [rsp+20h] [rbp-29h]
  void *ppvOut; // [rsp+40h] [rbp-9h] BYREF
  int v24; // [rsp+48h] [rbp-1h] BYREF
  int v25; // [rsp+4Ch] [rbp+3h] BYREF
  int v26; // [rsp+50h] [rbp+7h] BYREF
  _DWORD v27[3]; // [rsp+54h] [rbp+Bh] BYREF
  tagRECT rc; // [rsp+60h] [rbp+17h] BYREF
  tagRECT Rect; // [rsp+70h] [rbp+27h] BYREF

  v7 = 0;
  rc = 0LL;
  v8 = *(_DWORD *)(a1 + 104);
  if ( v8 < 0 )
    goto LABEL_52;
  if ( v8 <= 1 )
    goto LABEL_19;
  switch ( v8 )
  {
    case 2:
      *(_DWORD *)(a1 + 136) = (a2->bottom - a2->top) / 3;
      goto LABEL_23;
    case 3:
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             *(IUnknown **)(a1 - 8),
             (const GUID *const)&SID_EdgeUi,
             &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
             &ppvOut) >= 0
        && (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 80LL))(ppvOut, &v24) >= 0 )
      {
        RectOnEdge = EdgeUiHelpers::MakeRectOnEdge(&Rect, v24, a2);
        v20 = *(__m128i *)RectOnEdge;
        *(_QWORD *)&Rect.left = *(_QWORD *)&RectOnEdge->left;
        *(_QWORD *)&Rect.right = _mm_srli_si128(v20, 8).m128i_u64[0];
        rc = Rect;
      }
      v14 = ppvOut;
      if ( !ppvOut )
        goto LABEL_19;
      goto LABEL_18;
    case 4:
      ppvOut = 0LL;
      if ( (***(int (__fastcall ****)(_QWORD, GUID *, void **))(a1 - 8))(
             *(_QWORD *)(a1 - 8),
             &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
             &ppvOut) >= 0
        && (*(int (__fastcall **)(void *, _DWORD *, int *, int *, int *))(*(_QWORD *)ppvOut + 24LL))(
             ppvOut,
             v27,
             &v24,
             &v26,
             &v25) >= 0 )
      {
        if ( a4 )
        {
          right = a2->right;
          left = right - v27[0] - v26;
        }
        else
        {
          left = a2->left;
          right = v26 + a2->left + v27[0];
        }
        SetRect(&rc, left, a2->top, right, v25 + a2->top + v24);
      }
LABEL_17:
      v14 = ppvOut;
      if ( !ppvOut )
        goto LABEL_19;
LABEL_18:
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
      goto LABEL_19;
    case 5:
      ppvOut = 0LL;
      if ( (***(int (__fastcall ****)(_QWORD, GUID *, void **))(a1 - 8))(
             *(_QWORD *)(a1 - 8),
             &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
             &ppvOut) >= 0
        && (*(int (__fastcall **)(void *, int *, int *, int *, _DWORD *))(*(_QWORD *)ppvOut + 24LL))(
             ppvOut,
             &v25,
             &v26,
             &v24,
             v27) >= 0 )
      {
        if ( a4 )
        {
          v13 = a2->left;
          v12 = v24 + a2->left + v25;
        }
        else
        {
          v12 = a2->right;
          v13 = v12 - v25 - v24;
        }
        SetRect(&rc, v13, a2->top, v12, v27[0] + a2->top + v26);
      }
      goto LABEL_17;
    case 6:
      goto LABEL_19;
  }
  if ( v8 != 7 )
  {
    if ( v8 == 8 )
    {
LABEL_23:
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
             &v25,
             &v26,
             &v24,
             v27) >= 0 )
      {
        v16 = v24 + v25;
        if ( a4 )
          Rect.right -= v16;
        else
          Rect.left += v16;
      }
      rc = Rect;
      v14 = ppvOut;
      if ( !ppvOut )
        goto LABEL_19;
      goto LABEL_18;
    }
LABEL_52:
    SetRectEmpty(&rc);
    return (unsigned int)-2147418113;
  }
  v9 = a2->bottom - 20;
  yBottom = a2->bottom;
  if ( a4 )
  {
    v11 = a2->left;
    v10 = v11 + 20;
  }
  else
  {
    v10 = a2->right;
    v11 = v10 - 20;
  }
  SetRect(&rc, v11, v9, v10, yBottom);
LABEL_19:
  if ( !GetWindowRect(*(HWND *)(a1 + 112), &Rect) || !EqualRect(&Rect, &rc) )
  {
    SetWindowRgn(*(HWND *)(a1 + 112), 0LL, 0);
    SetWindowPos(*(HWND *)(a1 + 112), 0LL, rc.left, rc.top, rc.right - rc.left, rc.bottom - rc.top, 0x14u);
    if ( Geometry::CRect::IsEmpty((Geometry::CRect *)&rc) || (unsigned int)(*(_DWORD *)(a1 + 104) - 4) > 3 )
    {
      if ( CEdgeUiInput::_IsTopEdge((CEdgeUiInput *)(a1 - 24)) )
      {
        v21 = IsRectEmpty(&rc);
        ShowWindow(*(HWND *)(a1 + 112), !v21 ? 4 : 0);
      }
    }
    else
    {
      v7 = CEdgeUiInput::_ComputeCornerRegion(
             (CEdgeUiInput *)(a1 - 24),
             rc.right - rc.left,
             rc.bottom - rc.top,
             a4,
             (HRGN *)&ppvOut);
      if ( v7 >= 0 && !SetWindowRgn(*(HWND *)(a1 + 112), (HRGN)ppvOut, 0) )
        DeleteObject(ppvOut);
    }
  }
  return (unsigned int)v7;
}
