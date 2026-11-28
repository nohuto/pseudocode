/*
 * XREFs of ?_ComputeCornerRegion@CEdgeUiInput@@AEAAJHH_NPEAPEAUHRGN__@@@Z @ 0x1800891EC
 * Callers:
 *     ?Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z @ 0x1800510E0 (-Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800894D4 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEdgeUiInput::_ComputeCornerRegion(CEdgeUiInput *this, int a2, int a3, char a4, HRGN *a5)
{
  int v9; // esi
  int v10; // r8d
  int v11; // edx
  int v12; // r9d
  HRGN RectRgn; // rbx
  HRGN v14; // rax
  HRGN v15; // rdi
  HRGN v16; // rax
  HRGN v17; // r14
  int v19; // r8d
  int yBottom; // [rsp+20h] [rbp-60h]
  int yBottoma; // [rsp+20h] [rbp-60h]
  int yTop; // [rsp+30h] [rbp-50h] BYREF
  int v23; // [rsp+34h] [rbp-4Ch] BYREF
  int v24; // [rsp+38h] [rbp-48h] BYREF
  int v25; // [rsp+3Ch] [rbp-44h] BYREF
  __int64 v26; // [rsp+40h] [rbp-40h] BYREF
  tagRECT v27; // [rsp+48h] [rbp-38h] BYREF
  tagRECT v28; // [rsp+58h] [rbp-28h] BYREF
  tagRECT rc; // [rsp+68h] [rbp-18h] BYREF

  *a5 = 0LL;
  rc = 0LL;
  v28 = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  v9 = Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>((char *)this + 16, &v26);
  if ( v9 < 0 )
    goto LABEL_19;
  v9 = (*(__int64 (__fastcall **)(__int64, int *, int *, int *, int *))(*(_QWORD *)v26 + 24LL))(
         v26,
         &v24,
         &yTop,
         &v25,
         &v23);
  if ( v9 < 0 )
    goto LABEL_19;
  switch ( *((_DWORD *)this + 32) )
  {
    case 4:
      SetRect(&rc, 0, 0, a2, 1);
      yBottoma = a3;
      v19 = yTop;
      if ( a4 )
      {
LABEL_24:
        SetRect(&v28, a2 - 1, v19, a2, yBottoma);
        v10 = 0;
        yBottom = yTop;
        goto LABEL_25;
      }
LABEL_21:
      SetRect(&v28, 0, v19, 1, yBottoma);
      yBottom = yTop;
      v10 = 0;
LABEL_22:
      v12 = v24;
      v11 = 0;
      goto LABEL_10;
    case 5:
      SetRect(&rc, 0, 0, a2, 1);
      yBottoma = a3;
      v19 = yTop;
      if ( !a4 )
        goto LABEL_24;
      goto LABEL_21;
    case 6:
      SetRect(&rc, 0, a3 - 1, a2, a3);
      if ( !a4 )
      {
        SetRect(&v28, 0, 0, 1, v23);
        yBottom = a3;
        v10 = v23;
        goto LABEL_22;
      }
      SetRect(&v28, a2 - 1, 0, a2, v23);
      yBottom = a3;
      v10 = v23;
LABEL_25:
      v11 = v25;
      goto LABEL_9;
  }
  if ( *((_DWORD *)this + 32) != 7 )
  {
    SetRectEmpty(&rc);
    SetRectEmpty(&v28);
    SetRectEmpty(&v27);
    v9 = -2147418113;
    goto LABEL_19;
  }
  SetRectEmpty(&rc);
  SetRectEmpty(&v28);
  v10 = a3 - 20;
  yBottom = a3;
  if ( !a4 )
  {
    v11 = a2 - 20;
LABEL_9:
    v12 = a2;
    goto LABEL_10;
  }
  v11 = 0;
  v12 = 20;
LABEL_10:
  SetRect(&v27, v11, v10, v12, yBottom);
  v9 = -2147024882;
  RectRgn = CreateRectRgn(rc.left, rc.top, rc.right, rc.bottom);
  if ( !RectRgn )
    goto LABEL_31;
  v14 = CreateRectRgn(v28.left, v28.top, v28.right, v28.bottom);
  v15 = v14;
  if ( !v14 )
    goto LABEL_31;
  if ( CombineRgn(RectRgn, RectRgn, v14, 2) )
  {
    v16 = CreateRectRgn(v27.left, v27.top, v27.right, v27.bottom);
    v17 = v16;
    if ( v16 )
    {
      if ( CombineRgn(RectRgn, RectRgn, v16, 2) )
        v9 = 0;
      DeleteObject(v17);
    }
  }
  DeleteObject(v15);
  if ( v9 >= 0 )
    *a5 = RectRgn;
  else
LABEL_31:
    DeleteObject(RectRgn);
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  return (unsigned int)v9;
}
