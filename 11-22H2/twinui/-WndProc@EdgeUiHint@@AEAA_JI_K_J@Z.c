/*
 * XREFs of ?WndProc@EdgeUiHint@@AEAA_JI_K_J@Z @ 0x18021F4C0
 * Callers:
 *     ?s_WndProc@EdgeUiHint@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18021F930 (-s_WndProc@EdgeUiHint@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?DestroyHint@EdgeUiHint@@AEAAX_N@Z @ 0x180036974 (-DestroyHint@EdgeUiHint@@AEAAX_N@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIEdgeUiInputHintHost@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputHintHost@@@WRL@Microsoft@@@Details@12@@Z @ 0x18021E76C (--$As@UIEdgeUiInputHintHost@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?OnHintPaint@EdgeUiHint@@AEAAXPEAUHDC__@@@Z @ 0x18021EB64 (-OnHintPaint@EdgeUiHint@@AEAAXPEAUHDC__@@@Z.c)
 *     ?OnHintTimer@EdgeUiHint@@AEAAX_K@Z @ 0x18021ECA8 (-OnHintTimer@EdgeUiHint@@AEAAX_K@Z.c)
 *     ?s_LoadGlyphFont@EdgeUiHint@@CAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18021F834 (-s_LoadGlyphFont@EdgeUiHint@@CAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall EdgeUiHint::WndProc(HWND *this, UINT Msg, HDC a3, LPARAM lParam)
{
  __int64 v8; // rbx
  char v9; // di
  HFONT GlyphFont; // rbx
  HWND v11; // rcx
  bool v12; // zf
  __int64 v14; // [rsp+30h] [rbp-69h] BYREF
  POINT Point; // [rsp+38h] [rbp-61h]
  int v16; // [rsp+40h] [rbp-59h] BYREF
  __int64 *v17; // [rsp+48h] [rbp-51h]
  int v18; // [rsp+50h] [rbp-49h]
  tagPAINTSTRUCT Paint; // [rsp+60h] [rbp-39h] BYREF

  v8 = 0LL;
  v9 = 0;
  if ( Msg > 0x246 )
  {
    if ( Msg <= 0x24D )
    {
      if ( Msg == 589 || Msg == 583 || Msg == 585 || Msg == 586 )
        goto LABEL_33;
      if ( Msg == 587 )
        return 3LL;
      v12 = Msg == 588;
      goto LABEL_32;
    }
    if ( Msg != 590 && Msg != 591 )
    {
      if ( Msg == 716 )
        return 65537LL;
      if ( Msg == 792 )
        goto LABEL_49;
      if ( Msg != 810
        || a3 != (HDC)5
        || ((lParam - 1) & 0xFFFFFFFFFFFFFFFCuLL) != 0
        || lParam == 3
        || IsWindowVisible(this[6]) )
      {
        return DefWindowProcW(this[6], Msg, (WPARAM)a3, lParam);
      }
      EdgeUiHint::DestroyHint((EdgeUiHint *)this, 1);
      return 1LL;
    }
  }
  else if ( Msg != 582 )
  {
    if ( Msg <= 0x113 )
    {
      if ( Msg == 275 )
      {
        EdgeUiHint::OnHintTimer((EdgeUiHint *)this, (__int64)a3);
        return 1LL;
      }
      if ( Msg != 1 )
      {
        if ( Msg != 15 )
        {
          if ( Msg != 20 )
          {
            if ( Msg != 33 )
            {
              if ( Msg == 161 )
                goto LABEL_10;
              return DefWindowProcW(this[6], Msg, (WPARAM)a3, lParam);
            }
            return 3LL;
          }
          return 1LL;
        }
LABEL_49:
        if ( a3 )
        {
          EdgeUiHint::OnHintPaint((EdgeUiHint *)this, a3);
        }
        else
        {
          BeginPaint(this[6], &Paint);
          EdgeUiHint::OnHintPaint((EdgeUiHint *)this, Paint.hdc);
          EndPaint(this[6], &Paint);
        }
        return 1LL;
      }
      SetLayeredWindowAttributes(this[6], 0, 0xFFu, 2u);
      GlyphFont = EdgeUiHint::s_LoadGlyphFont((enum DEVICE_SCALE_FACTOR)*((_DWORD *)this + 18));
      v11 = this[8];
      this[8] = 0LL;
      if ( v11 )
        DeleteObject(v11);
      this[8] = (HWND)GlyphFont;
      SetPropW(this[6], L"UIA_WindowVisibilityOverridden", HANDLE_FLAG_PROTECT_FROM_CLOSE);
      LODWORD(v14) = 1;
      v16 = 13;
      v17 = &v14;
      v18 = 4;
      SetWindowCompositionAttribute(this[6], &v16);
      return 1LL;
    }
    if ( Msg == 513 )
    {
LABEL_10:
      v14 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputHintHost>(
                  (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2,
                  &v14) >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, HDC, LPARAM))(*(_QWORD *)v14 + 24LL))(v14, Msg, a3, lParam);
        v9 = 1;
      }
      goto LABEL_36;
    }
    if ( Msg != 577 && Msg != 578 && Msg != 579 )
    {
      v12 = Msg == 581;
LABEL_32:
      if ( !v12 )
        return DefWindowProcW(this[6], Msg, (WPARAM)a3, lParam);
    }
  }
LABEL_33:
  v14 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputHintHost>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2,
              &v14) >= 0 )
  {
    Point.x = (__int16)lParam;
    Point.y = SWORD1(lParam);
    if ( WindowFromPoint(Point) == this[6] )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, HDC, LPARAM))(*(_QWORD *)v14 + 24LL))(v14, Msg, a3, lParam);
      v9 = 1;
    }
  }
LABEL_36:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  if ( !v9 )
    return DefWindowProcW(this[6], Msg, (WPARAM)a3, lParam);
  return v8;
}
