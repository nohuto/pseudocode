/*
 * XREFs of _lambda_2332646ee2da4bd34a0bd6e9819a3d8e_::operator()
 * Callers:
 *     CCLambdaAdapter_int_(__cdecl_)(HDC_____unsigned_short___int_tagRECT___unsigned_int___int64)_6_::Adapt__lambda_2332646ee2da4bd34a0bd6e9819a3d8e___
 * Callees:
 *     ?ScaleByPPI@DPIToPPIHelpers@@YAHHPEAUHWND__@@W4ScaleModifier@1@@Z
 *     ?ScaleBySpecificDPI@DPIToPPIHelpers@@YAHHHW4ScaleModifier@1@@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_2332646ee2da4bd34a0bd6e9819a3d8e_::operator()(
        int **a1,
        HDC a2,
        WCHAR *a3,
        int a4,
        tagRECT *lprc,
        UINT format)
{
  HGDIOBJ CurrentObject; // rdi
  int v11; // ecx
  int v12; // eax
  int *v13; // rcx
  HWND v14; // rdi
  int v15; // ebp
  DPI_AWARENESS_CONTEXT WindowDpiAwarenessContext; // rax
  UINT DpiForWindow; // eax
  int v18; // edx
  int v19; // ecx
  LOGFONTW *v20; // rcx
  LONG v21; // r10d
  HFONT FontIndirectW; // rax
  HFONT v23; // rbx
  HGDIOBJ v24; // rdi
  _DWORD pv[24]; // [rsp+30h] [rbp-A8h] BYREF

  CurrentObject = GetCurrentObject(a2, 6u);
  if ( !CurrentObject )
  {
    return 1LL;
  }
  memset_0(pv, 0, 0x5CuLL);
  if ( GetObjectW(CurrentObject, 92, pv) <= 0 )
  {
    return 1LL;
  }
  v11 = **a1;
  if ( v11 == 1 )
  {
    v12 = DPIToPPIHelpers::ScaleByPPI(*a1[2], *(HWND *)a1[3], 1);
LABEL_13:
    *a1[1] = v12;
    goto LABEL_14;
  }
  if ( !v11 )
  {
    v13 = *(int **)a1[4];
    if ( v13 )
    {
      v18 = *v13;
      v19 = *a1[2];
    }
    else
    {
      v14 = *(HWND *)a1[3];
      v15 = *a1[2];
      WindowDpiAwarenessContext = GetWindowDpiAwarenessContext(v14);
      if ( AreDpiAwarenessContextsEqual(WindowDpiAwarenessContext, (DPI_AWARENESS_CONTEXT)0xFFFFFFFFFFFFFFFCLL) )
      {
        DpiForWindow = GetDpiForWindow(v14);
      }
      else
      {
        DpiForWindow = GetDpiForSystem();
      }
      v18 = DpiForWindow;
      v19 = v15;
    }
    v12 = DPIToPPIHelpers::ScaleBySpecificDPI(v19, v18, 1);
    goto LABEL_13;
  }
LABEL_14:
  v20 = (LOGFONTW *)a1[2];
  v21 = *a1[1];
  if ( v21 == v20->lfHeight && v21 == pv[0] )
  {
    DrawTextExW(a2, a3, a4, lprc, format, 0LL);
  }
  else
  {
    v20->lfHeight = v21;
    FontIndirectW = CreateFontIndirectW(v20);
    v23 = FontIndirectW;
    if ( FontIndirectW )
    {
      v24 = SelectObject(a2, FontIndirectW);
      DrawTextExW(a2, a3, a4, lprc, format, 0LL);
      SelectObject(a2, v24);
    }
    if ( v23 )
    {
      DeleteObject(v23);
    }
  }
  return 1LL;
}
