/*
 * XREFs of ?WndProc@EdgeUiHint@@AEAA_JI_K_J@Z @ 0x180204780
 * Callers:
 *     ?s_WndProc@EdgeUiHint@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180204BE0 (-s_WndProc@EdgeUiHint@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?DestroyHint@EdgeUiHint@@AEAAX_N@Z @ 0x180019DD4 (-DestroyHint@EdgeUiHint@@AEAAX_N@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIEdgeUiInputHintHost@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputHintHost@@@WRL@Microsoft@@@Details@12@@Z @ 0x180203C3C (--$As@UIEdgeUiInputHintHost@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?OnHintPaint@EdgeUiHint@@AEAAXPEAUHDC__@@@Z @ 0x180203F90 (-OnHintPaint@EdgeUiHint@@AEAAXPEAUHDC__@@@Z.c)
 *     ?OnHintTimer@EdgeUiHint@@AEAAX_K@Z @ 0x1802040D4 (-OnHintTimer@EdgeUiHint@@AEAAX_K@Z.c)
 *     ?s_LoadGlyphFont@EdgeUiHint@@CAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x180204AE4 (-s_LoadGlyphFont@EdgeUiHint@@CAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall EdgeUiHint::WndProc(HWND *this, UINT Msg, HDC a3, LPARAM lParam)
{
  __int64 v8; // rbx
  char v9; // di
  HFONT GlyphFont; // rbx
  HWND v11; // rcx
  __int64 v13; // [rsp+30h] [rbp-69h] BYREF
  POINT Point; // [rsp+38h] [rbp-61h]
  int v15; // [rsp+40h] [rbp-59h] BYREF
  __int64 *v16; // [rsp+48h] [rbp-51h]
  int v17; // [rsp+50h] [rbp-49h]
  tagPAINTSTRUCT Paint; // [rsp+60h] [rbp-39h] BYREF

  v8 = 0LL;
  v9 = 0;
  if ( Msg > 0x243 )
  {
    if ( Msg > 0x24F )
    {
      if ( Msg == 716 )
        return 65537LL;
      if ( Msg == 792 )
        goto LABEL_40;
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
    if ( Msg < 0x24C )
    {
      if ( Msg < 0x245 )
        return DefWindowProcW(this[6], Msg, (WPARAM)a3, lParam);
      if ( Msg > 0x247 )
      {
        if ( Msg <= 0x248 )
          return DefWindowProcW(this[6], Msg, (WPARAM)a3, lParam);
        if ( Msg > 0x24A )
          return 3LL;
      }
    }
LABEL_27:
    v13 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputHintHost>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2,
                &v13) >= 0 )
    {
      Point.x = (__int16)lParam;
      Point.y = SWORD1(lParam);
      if ( WindowFromPoint(Point) == this[6] )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, HDC, LPARAM))(*(_QWORD *)v13 + 24LL))(v13, Msg, a3, lParam);
        v9 = 1;
      }
    }
LABEL_30:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    if ( v9 )
      return v8;
    return DefWindowProcW(this[6], Msg, (WPARAM)a3, lParam);
  }
  if ( Msg >= 0x241 )
    goto LABEL_27;
  switch ( Msg )
  {
    case 1u:
      SetLayeredWindowAttributes(this[6], 0, 0xFFu, 2u);
      GlyphFont = EdgeUiHint::s_LoadGlyphFont((enum DEVICE_SCALE_FACTOR)*((_DWORD *)this + 18));
      v11 = this[8];
      this[8] = 0LL;
      if ( v11 )
        DeleteObject(v11);
      this[8] = (HWND)GlyphFont;
      SetPropW(this[6], L"UIA_WindowVisibilityOverridden", HANDLE_FLAG_PROTECT_FROM_CLOSE);
      LODWORD(v13) = 1;
      v15 = 13;
      v16 = &v13;
      v17 = 4;
      SetWindowCompositionAttribute(this[6], &v15);
      return 1LL;
    case 0xFu:
LABEL_40:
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
    case 0x14u:
      return 1LL;
    case 0x21u:
      return 3LL;
    case 0xA1u:
      goto LABEL_13;
    case 0x113u:
      EdgeUiHint::OnHintTimer((EdgeUiHint *)this, (__int64)a3);
      return 1LL;
    case 0x201u:
LABEL_13:
      v13 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputHintHost>(
                  (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2,
                  &v13) >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, HDC, LPARAM))(*(_QWORD *)v13 + 24LL))(v13, Msg, a3, lParam);
        v9 = 1;
      }
      goto LABEL_30;
  }
  return DefWindowProcW(this[6], Msg, (WPARAM)a3, lParam);
}
