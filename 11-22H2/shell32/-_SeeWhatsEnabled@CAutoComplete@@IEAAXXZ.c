/*
 * XREFs of ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ @ 0x1804A3E68
 * Callers:
 *     ?SetOptions@CAutoComplete@@UEAAJK@Z @ 0x1801C7CE0 (-SetOptions@CAutoComplete@@UEAAJK@Z.c)
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1801C7E06 (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z @ 0x1804A1208 (-_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x1800B3420 (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56916276@@@details@wil@@QEAA_NXZ @ 0x1801133CC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID56916276@@@details@wil@@QEAA_NX.c)
 *     ?Release@CAutoComplete@@UEAAKXZ @ 0x1801C7CA0 (-Release@CAutoComplete@@UEAAKXZ.c)
 */

void __fastcall CAutoComplete::_SeeWhatsEnabled(CAutoComplete *this)
{
  __int64 v2; // rax
  char IsEnabled; // al
  int v4; // ecx
  HWND Window; // rax
  HWND v6; // rcx
  WNDCLASSW WndClass; // [rsp+60h] [rbp-9h] BYREF

  v2 = *((_QWORD *)this + 160);
  if ( (*((_BYTE *)this + 1256) & 1) != 0 )
  {
    if ( !v2 )
    {
      *(&WndClass.style + 1) = 0;
      WndClass.cbClsExtra = 0;
      WndClass.hIcon = 0LL;
      WndClass.lpszMenuName = 0LL;
      WndClass.lpfnWndProc = (WNDPROC)CAutoComplete::s_DropDownWndProc;
      WndClass.hInstance = g_hinst;
      WndClass.cbWndExtra = 8;
      WndClass.hbrBackground = (HBRUSH)6;
      WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
      WndClass.lpszClassName = L"Auto-Suggest Dropdown";
      WndClass.style = 133120;
      RegisterClassW(&WndClass);
      _InterlockedIncrement((volatile signed __int32 *)this + 16);
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56916276>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56916276>::GetImpl'::`2'::impl);
      v4 = *((_DWORD *)this + 353);
      if ( IsEnabled )
        Window = SHFusionCreateWindowEx(
                   0x8Cu,
                   L"Auto-Suggest Dropdown",
                   L"Internet Explorer",
                   0x82800000,
                   0,
                   0,
                   100,
                   v4,
                   *((HWND *)this + 190),
                   0LL,
                   g_hinst,
                   this);
      else
        Window = SHFusionCreateWindowEx(
                   0x8Cu,
                   L"Auto-Suggest Dropdown",
                   L"Internet Explorer",
                   0x82800000,
                   0,
                   0,
                   100,
                   v4,
                   0LL,
                   0LL,
                   g_hinst,
                   this);
      *((_QWORD *)this + 160) = Window;
      if ( Window )
        *((_DWORD *)this + 313) &= ~4u;
      else
        CAutoComplete::Release(this);
    }
  }
  else if ( v2 )
  {
    v6 = (HWND)*((_QWORD *)this + 161);
    if ( v6 )
      DestroyWindow(v6);
    DestroyWindow(*((HWND *)this + 160));
  }
}
