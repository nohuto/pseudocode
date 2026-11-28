/*
 * XREFs of IsolationAwareCreateWindowExW @ 0x1803EF42C
 * Callers:
 *     ?CreateHostWindow@CDUINativeHwndHost@@UEAAPEAUHWND__@@KPEBG0KHHHHPEAU2@PEAUHMENU__@@PEAUHINSTANCE__@@PEAX@Z @ 0x1803ED8B0 (-CreateHostWindow@CDUINativeHwndHost@@UEAAPEAUHWND__@@KPEBG0KHHHHPEAU2@PEAUHMENU__@@PEAUHINSTANC.c)
 * Callees:
 *     IsolationAwarePrivatenPgViNgRzlnPgpgk @ 0x1803EF730 (IsolationAwarePrivatenPgViNgRzlnPgpgk.c)
 */

HWND __fastcall IsolationAwareCreateWindowExW(
        DWORD dwExStyle,
        LPCWSTR lpClassName,
        LPCWSTR lpWindowName,
        DWORD dwStyle,
        int X,
        int Y,
        int nWidth,
        int nHeight,
        HWND hWndParent,
        HMENU hMenu,
        HINSTANCE hInstance,
        LPVOID lpParam)
{
  int v16; // eax
  HWND Window; // rax
  HWND v19; // rsi
  BOOL v20; // ebx
  DWORD LastError; // edi
  ULONG_PTR ulCookie; // [rsp+60h] [rbp-18h] BYREF
  HWND v23; // [rsp+68h] [rbp-10h]

  v23 = 0LL;
  ulCookie = 0LL;
  if ( IsolationAwarePrivateT_SAbnPgpgk
    || IsolationAwarePrivateT_SqbjaYRiRY
    || (v16 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&ulCookie)) != 0 )
  {
    v16 = 1;
  }
  if ( !v16 )
    return 0LL;
  Window = CreateWindowExW(
             dwExStyle,
             lpClassName,
             lpWindowName,
             dwStyle,
             X,
             Y,
             nWidth,
             nHeight,
             hWndParent,
             hMenu,
             hInstance,
             lpParam);
  v19 = Window;
  v23 = Window;
  if ( !IsolationAwarePrivateT_SAbnPgpgk || !IsolationAwarePrivateT_SqbjaYRiRY )
  {
    v20 = Window == 0LL;
    if ( Window )
      LastError = 0;
    else
      LastError = GetLastError();
    DeactivateActCtx(0, ulCookie);
    if ( v20 )
      SetLastError(LastError);
  }
  return v19;
}
