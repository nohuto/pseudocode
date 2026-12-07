/*
 * XREFs of ?GetIconFromGlyphForSize@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@UtagSIZE@@@Z
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::TabProxyWindow::SetAndCreateIconFromGlyphAsync$_ResumeCoro$1
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1?close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@PEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetIconFromBitmap@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAPEAUHICON__@@PEAUHBITMAP__@@@Z
 *     ?IconFontFamily@?$consume_Windows_Internal_UI_Shell_IWindowTabView@UIWindowTabView@Shell@UI@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IconGlyph@?$consume_Windows_Internal_UI_Shell_IWindowTabView@UIWindowTabView@Shell@UI@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?RenderTransparentCenteredGlyph@GDIHelpers@@YAXPEAUHDC__@@PEAUHFONT__@@GKAEBUCRect@Geometry@@@Z
 *     ?SelectObject@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1?close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@PEAX$0A@$$T@details@wil@@@details@wil@@@1@PEAUHDC__@@PEAX@Z
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=7
volatile signed __int32 *__fastcall winrt::Windows::Internal::Shell::implementation::TabProxyWindow::GetIconFromGlyphForSize(
        __int64 a1,
        volatile signed __int32 *a2,
        __int64 a3)
{
  LONG v3; // r12d
  __int64 *v5; // rbx
  winrt::impl **v6; // rax
  winrt::impl **v7; // rax
  LONG v8; // esi
  HSTRING v9; // rbx
  const wchar_t *StringRawBuffer; // rax
  HFONT v11; // r15
  HSTRING v12; // rcx
  HDC CompatibleDC; // rdi
  HBITMAP v14; // r14
  HSTRING v15; // rsi
  __int64 v16; // r9
  winrt::Windows::Internal::Shell::implementation::TabProxyWindow *v17; // rcx
  volatile signed __int32 *v19; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING v20; // [rsp+38h] [rbp-C8h] BYREF
  UINT32 v21; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING string; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B0h]
  unsigned int v24[5]; // [rsp+58h] [rbp-A8h] BYREF
  UINT32 length; // [rsp+6Ch] [rbp-94h] BYREF
  HFONT v26; // [rsp+70h] [rbp-90h]
  HDC v27; // [rsp+78h] [rbp-88h]
  void *ppvBits[2]; // [rsp+80h] [rbp-80h] BYREF
  __m128i v29; // [rsp+90h] [rbp-70h] BYREF
  BITMAPINFO pbmi; // [rsp+A0h] [rbp-60h] BYREF
  LOGFONTW lf; // [rsp+D0h] [rbp-30h] BYREF

  v3 = a3;
  v19 = a2;
  v23 = a3;
  v20 = 0LL;
  string = 0LL;
  v5 = (__int64 *)(a1 + 48);
  v6 = (winrt::impl **)winrt::impl::consume_Windows_Internal_UI_Shell_IWindowTabView<winrt::Windows::Internal::UI::Shell::IWindowTabView>::IconGlyph(
                         (__int64 *)(a1 + 48),
                         &v19);
  winrt::hstring::operator=((volatile signed __int32 **)&v20, v6);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v19);
  v7 = (winrt::impl **)winrt::impl::consume_Windows_Internal_UI_Shell_IWindowTabView<winrt::Windows::Internal::UI::Shell::IWindowTabView>::IconFontFamily(
                         v5,
                         &v19);
  winrt::hstring::operator=((volatile signed __int32 **)&string, v7);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v19);
  memset_0(&lf, 0, sizeof(lf));
  v8 = -HIDWORD(v23);
  lf.lfHeight = -HIDWORD(v23);
  lf.lfWeight = 400;
  lf.lfCharSet = 0;
  lf.lfQuality = 5;
  v9 = string;
  StringRawBuffer = WindowsGetStringRawBuffer(string, &length);
  StringCchCopyW(lf.lfFaceName, 32LL, StringRawBuffer);
  v11 = CreateFontIndirectW(&lf);
  v26 = v11;
  if ( !v11 )
  {
    *(_QWORD *)a2 = 0LL;
    goto LABEL_3;
  }
  CompatibleDC = CreateCompatibleDC(0LL);
  v27 = CompatibleDC;
  if ( !CompatibleDC )
  {
    *(_QWORD *)a2 = 0LL;
LABEL_9:
    DeleteObject(v11);
LABEL_3:
    if ( v9 )
    {
      WindowsDeleteString(v9);
    }
    v12 = v20;
    if ( v20 )
    {
      goto LABEL_19;
    }
    return a2;
  }
  pbmi.bmiHeader.biSize = 44;
  memset(&pbmi.bmiHeader.biSizeImage, 0, 24);
  pbmi.bmiHeader.biWidth = v3;
  pbmi.bmiHeader.biHeight = v8;
  *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
  v14 = CreateDIBSection(CompatibleDC, &pbmi, 0, ppvBits, 0LL, 0);
  ppvBits[1] = v14;
  if ( !v14 )
  {
    *(_QWORD *)a2 = 0LL;
    DeleteDC(CompatibleDC);
    goto LABEL_9;
  }
  v15 = v20;
  v19 = (volatile signed __int32 *)WindowsGetStringRawBuffer(v20, &v21);
  if ( v21 == 1 )
  {
    wil::SelectObject(&v29, CompatibleDC, v14);
    v24[0] = 0;
    v24[1] = 0;
    v24[2] = v3;
    v24[3] = HIDWORD(v23);
    GDIHelpers::RenderTransparentCenteredGlyph(
      CompatibleDC,
      (HDC)v11,
      (HFONT)*(unsigned __int16 *)v19,
      v16,
      (__int64)v24);
    __1__unique_storage_U__resource_policy_PEAXP6AXUselect_result_wil____E_1_close_12_SAX0_ZU__integral_constant__K_0A__wistd__U12_PEAX_0A___T_details_wil___details_wil__IEAA_XZ(&v29);
    *(_QWORD *)a2 = winrt::Windows::Internal::Shell::implementation::TabProxyWindow::GetIconFromBitmap(v17, v14);
  }
  else
  {
    *(_QWORD *)a2 = 0LL;
  }
  DeleteObject(v14);
  DeleteDC(CompatibleDC);
  DeleteObject(v11);
  if ( v9 )
  {
    WindowsDeleteString(v9);
  }
  if ( v15 )
  {
    v12 = v15;
LABEL_19:
    WindowsDeleteString(v12);
  }
  return a2;
}
