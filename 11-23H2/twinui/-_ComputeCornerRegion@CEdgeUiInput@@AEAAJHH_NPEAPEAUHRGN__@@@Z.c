/*
 * XREFs of ?_ComputeCornerRegion@CEdgeUiInput@@AEAAJHH_NPEAPEAUHRGN__@@@Z @ 0x18007665C
 * Callers:
 *     ?Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z @ 0x18002EEC0 (-Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CEdgeUiInput::_ComputeCornerRegion(CEdgeUiInput *this, int a2, int a3, char a4, HRGN *a5)
{
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rbx
  int v11; // ebx
  int v12; // r8d
  int v13; // edx
  int v14; // r9d
  HRGN RectRgn; // rdi
  HRGN v16; // rax
  HRGN v17; // rsi
  HRGN v18; // rax
  HRGN v19; // r14
  int v21; // r8d
  int yBottom; // [rsp+20h] [rbp-60h]
  int yBottoma; // [rsp+20h] [rbp-60h]
  int yTop; // [rsp+30h] [rbp-50h] BYREF
  int v25; // [rsp+34h] [rbp-4Ch] BYREF
  int v26; // [rsp+38h] [rbp-48h] BYREF
  int v27; // [rsp+3Ch] [rbp-44h] BYREF
  __int64 v28; // [rsp+40h] [rbp-40h] BYREF
  tagRECT v29; // [rsp+48h] [rbp-38h] BYREF
  tagRECT v30; // [rsp+58h] [rbp-28h] BYREF
  tagRECT rc; // [rsp+68h] [rbp-18h] BYREF

  *a5 = 0LL;
  rc = 0LL;
  v30 = 0LL;
  v29 = 0LL;
  v28 = 0LL;
  v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 2);
  v10 = **v9;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  v11 = v10(v9, &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb, &v28);
  if ( v11 < 0 )
    goto LABEL_19;
  v11 = (*(__int64 (__fastcall **)(__int64, int *, int *, int *, int *))(*(_QWORD *)v28 + 24LL))(
          v28,
          &v26,
          &yTop,
          &v27,
          &v25);
  if ( v11 < 0 )
    goto LABEL_19;
  switch ( *((_DWORD *)this + 34) )
  {
    case 4:
      SetRect(&rc, 0, 0, a2, 1);
      yBottoma = a3;
      v21 = yTop;
      if ( a4 )
      {
LABEL_24:
        SetRect(&v30, a2 - 1, v21, a2, yBottoma);
        v12 = 0;
        yBottom = yTop;
        goto LABEL_25;
      }
LABEL_21:
      SetRect(&v30, 0, v21, 1, yBottoma);
      yBottom = yTop;
      v12 = 0;
LABEL_22:
      v14 = v26;
      v13 = 0;
      goto LABEL_10;
    case 5:
      SetRect(&rc, 0, 0, a2, 1);
      yBottoma = a3;
      v21 = yTop;
      if ( !a4 )
        goto LABEL_24;
      goto LABEL_21;
    case 6:
      SetRect(&rc, 0, a3 - 1, a2, a3);
      if ( !a4 )
      {
        SetRect(&v30, 0, 0, 1, v25);
        yBottom = a3;
        v12 = v25;
        goto LABEL_22;
      }
      SetRect(&v30, a2 - 1, 0, a2, v25);
      yBottom = a3;
      v12 = v25;
LABEL_25:
      v13 = v27;
      goto LABEL_9;
  }
  if ( *((_DWORD *)this + 34) != 7 )
  {
    SetRectEmpty(&rc);
    SetRectEmpty(&v30);
    SetRectEmpty(&v29);
    v11 = -2147418113;
    goto LABEL_19;
  }
  SetRectEmpty(&rc);
  SetRectEmpty(&v30);
  v12 = a3 - 20;
  yBottom = a3;
  if ( !a4 )
  {
    v13 = a2 - 20;
LABEL_9:
    v14 = a2;
    goto LABEL_10;
  }
  v13 = 0;
  v14 = 20;
LABEL_10:
  SetRect(&v29, v13, v12, v14, yBottom);
  v11 = -2147024882;
  RectRgn = CreateRectRgn(rc.left, rc.top, rc.right, rc.bottom);
  if ( !RectRgn )
    goto LABEL_31;
  v16 = CreateRectRgn(v30.left, v30.top, v30.right, v30.bottom);
  v17 = v16;
  if ( !v16 )
    goto LABEL_31;
  if ( CombineRgn(RectRgn, RectRgn, v16, 2) )
  {
    v18 = CreateRectRgn(v29.left, v29.top, v29.right, v29.bottom);
    v19 = v18;
    if ( v18 )
    {
      if ( CombineRgn(RectRgn, RectRgn, v18, 2) )
        v11 = 0;
      DeleteObject(v19);
    }
  }
  DeleteObject(v17);
  if ( v11 >= 0 )
    *a5 = RectRgn;
  else
LABEL_31:
    DeleteObject(RectRgn);
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  return (unsigned int)v11;
}
