/*
 * XREFs of ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x1800A177C
 * Callers:
 *     ?s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x1800A25D4 (-s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18000ECF4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18006E9FC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18007230C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?s_GetProductBuildString@CDesktopWatermark@@CAXPEAGI@Z @ 0x1800A1320 (-s_GetProductBuildString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?s_IsDrawVersionAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x1800A1FFC (-s_IsDrawVersionAlwaysSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ @ 0x1800A20F8 (-s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ.c)
 *     ?IsProductionConfiguration@@YA_NXZ @ 0x1800A2164 (-IsProductionConfiguration@@YA_NXZ.c)
 *     ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x1800A2204 (-s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x1800A2318 (-s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800CD798 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@@details@wil@@QEAA_NXZ @ 0x18012185C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@.c)
 *     ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ @ 0x1801218C8 (-s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1801622E0 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     SHExtTextOutW @ 0x180177DFA (SHExtTextOutW.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801F9A94 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@I@Z @ 0x1801F9C98 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHI.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CDesktopWatermark::s_DesktopBuildPaint(HDC hdc, const struct tagRECT *a2, HFONT a3)
{
  unsigned int v6; // edx
  DWORD SysColor; // eax
  COLORREF v8; // edx
  unsigned __int16 *v9; // rcx
  HGDIOBJ v10; // r12
  __int64 v11; // rsi
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // r8
  const WCHAR *NtSystemRoot; // rax
  __int64 v17; // r8
  LONG cx; // ebx
  int v19; // r14d
  LONG cy; // edx
  int v21; // r14d
  LONG v22; // edx
  LONG v23; // ecx
  __int64 c; // rbx
  LONG right; // r14d
  DWORD Layout; // eax
  int v27; // r15d
  __int64 v28; // rbx
  LONG v29; // r14d
  DWORD v30; // eax
  int v31; // r15d
  __int64 v32; // rbx
  LONG v33; // r14d
  DWORD v34; // eax
  int v35; // r15d
  __int64 v36; // rbx
  LONG v37; // r14d
  DWORD v38; // eax
  const WCHAR *v39; // rax
  unsigned __int16 v40; // r8
  unsigned __int16 v41; // r8
  LONG v42; // eax
  LONG v43; // ecx
  LONG v44; // ebx
  int v45; // r10d
  bool v46; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v47[2]; // [rsp+44h] [rbp-BCh] BYREF
  COLORREF color; // [rsp+48h] [rbp-B8h]
  int mode; // [rsp+4Ch] [rbp-B4h]
  UINT align; // [rsp+50h] [rbp-B0h]
  RECT rect; // [rsp+58h] [rbp-A8h] BYREF
  tagSIZE v52; // [rsp+68h] [rbp-98h] BYREF
  tagSIZE v53; // [rsp+70h] [rbp-90h] BYREF
  tagSIZE v54; // [rsp+78h] [rbp-88h] BYREF
  LPCWSTR v55; // [rsp+80h] [rbp-80h] BYREF
  UINT v56[2]; // [rsp+88h] [rbp-78h]
  __int64 v57; // [rsp+90h] [rbp-70h]
  tagSIZE psizl; // [rsp+98h] [rbp-68h] BYREF
  tagSIZE v59; // [rsp+A0h] [rbp-60h] BYREF
  RECT v60; // [rsp+A8h] [rbp-58h] BYREF
  tagSIZE v61; // [rsp+B8h] [rbp-48h] BYREF
  tagSIZE v62; // [rsp+C0h] [rbp-40h] BYREF
  LPCWSTR v63; // [rsp+C8h] [rbp-38h] BYREF
  UINT v64[2]; // [rsp+D0h] [rbp-30h]
  __int64 v65; // [rsp+D8h] [rbp-28h]
  WCHAR Buffer[128]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR String[128]; // [rsp+1E0h] [rbp+E0h] BYREF
  WCHAR lpString[128]; // [rsp+2E0h] [rbp+1E0h] BYREF
  WCHAR v69[400]; // [rsp+3E0h] [rbp+2E0h] BYREF

  align = GetTextAlign(hdc);
  mode = SetBkMode(hdc, 1);
  Buffer[0] = 0;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::GetImpl'::`2'::impl) )
  {
    if ( !CDesktopWatermark::s_IsTestSigningEnabled() )
      goto LABEL_9;
    goto LABEL_8;
  }
  if ( CDesktopWatermark::s_IsMachineUnsupported() )
    LoadStringW(g_hinst, 0x8170u, Buffer, 128);
  if ( CDesktopWatermark::s_IsTestSigningEnabled() )
  {
    if ( Buffer[0] )
    {
      v55 = 0LL;
      *(_QWORD *)v56 = 0LL;
      v57 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
        &v55,
        g_hinst,
        33088LL);
      StringCchCatW(Buffer, 128LL, (char *)L". ");
      StringCchCatW(Buffer, 128LL, (char *)v55);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v55);
      goto LABEL_9;
    }
LABEL_8:
    LoadStringW(g_hinst, 0x8140u, Buffer, 128);
  }
LABEL_9:
  memset_0(String, 0, sizeof(String));
  memset_0(v69, 0, sizeof(v69));
  if ( CDesktopWatermark::s_showProductAndBuildStrings )
  {
    if ( !(unsigned int)BrandingLoadString(L"Basebrd", 12LL, String, 128LL) )
      String[0] = 0;
    CDesktopWatermark::s_GetProductBuildString(v69);
  }
  CDesktopWatermark::s_GetEvaluationString(lpString, v6);
  SysColor = GetSysColor(1);
  v8 = 0xFFFFFF;
  if ( SysColor == 0xFFFFFF )
    v8 = 0;
  color = SetTextColor(hdc, v8);
  v10 = 0LL;
  if ( a3 )
    v10 = SelectObject(hdc, a3);
  v46 = (unsigned int)IsBiDiLocalizedSystemEx(v9) != 0;
  v11 = -1LL;
  v12 = -1LL;
  do
    ++v12;
  while ( Buffer[v12] );
  GetTextExtentPoint32W(hdc, Buffer, v12, &psizl);
  v13 = -1LL;
  do
    ++v13;
  while ( String[v13] );
  GetTextExtentPoint32W(hdc, String, v13, &v61);
  v14 = -1LL;
  do
    ++v14;
  while ( v69[v14] );
  GetTextExtentPoint32W(hdc, v69, v14, &v52);
  v15 = -1LL;
  do
    ++v15;
  while ( lpString[v15] );
  GetTextExtentPoint32W(hdc, lpString, v15, &v59);
  if ( CDesktopWatermark::s_IsDrawVersionAlwaysSet() )
  {
    NtSystemRoot = RtlGetNtSystemRoot();
    v17 = -1LL;
    do
      ++v17;
    while ( NtSystemRoot[v17] );
    GetTextExtentPoint32W(hdc, NtSystemRoot, v17, &v53);
  }
  else
  {
    v53 = 0LL;
  }
  cx = v61.cx;
  if ( psizl.cx >= v61.cx )
    cx = psizl.cx;
  if ( cx < v52.cx )
    cx = v52.cx;
  if ( cx < v59.cx )
    cx = v59.cx;
  v19 = v59.cy + psizl.cy;
  if ( !CDesktopWatermark::s_IsDrawProductNameAlwaysSet() || v19 || CDesktopWatermark::s_fBuildStringRequired )
  {
    cy = v52.cy;
  }
  else
  {
    v52.cx = 0;
    cy = 0;
    v52.cy = 0;
    v69[0] = 0;
  }
  v21 = cy + v61.cy + v19;
  if ( CDesktopWatermark::s_IsDrawVersionAlwaysSet() )
  {
    if ( cx < v53.cx )
      cx = v53.cx;
    v21 += v53.cy;
  }
  v22 = a2->right - 5;
  v23 = a2->bottom - v21 - 5;
  rect.left = v22 - cx;
  rect.top = v23;
  rect.right = v22;
  rect.bottom = psizl.cy + v23;
  SetTextAlign(hdc, 0xAu);
  c = -1LL;
  do
    ++c;
  while ( Buffer[c] );
  right = rect.right;
  if ( (_DWORD)c )
  {
    Layout = GetLayout(hdc);
    if ( Layout != -1 && (Layout & 1) != 0 )
      right = rect.right - 1;
  }
  ExtTextOutW(hdc, right, rect.bottom, 0, &rect, Buffer, c, 0LL);
  rect.top = rect.bottom;
  v27 = rect.bottom + v61.cy;
  rect.bottom += v61.cy;
  v28 = -1LL;
  do
    ++v28;
  while ( String[v28] );
  v29 = rect.right;
  if ( (_DWORD)v28 )
  {
    v30 = GetLayout(hdc);
    if ( v30 != -1 && (v30 & 1) != 0 )
      --v29;
  }
  ExtTextOutW(hdc, v29, v27, 0, &rect, String, v28, 0LL);
  rect.top = rect.bottom;
  v31 = rect.bottom + v59.cy;
  rect.bottom += v59.cy;
  v32 = -1LL;
  do
    ++v32;
  while ( lpString[v32] );
  v33 = rect.right;
  if ( (_DWORD)v32 )
  {
    v34 = GetLayout(hdc);
    if ( v34 != -1 && (v34 & 1) != 0 )
      --v33;
  }
  ExtTextOutW(hdc, v33, v31, 0, &rect, lpString, v32, 0LL);
  rect.top = rect.bottom;
  v35 = rect.bottom + v52.cy;
  rect.bottom += v52.cy;
  v36 = -1LL;
  do
    ++v36;
  while ( v69[v36] );
  v37 = rect.right;
  if ( (_DWORD)v36 )
  {
    v38 = GetLayout(hdc);
    if ( v38 != -1 && (v38 & 1) != 0 )
      --v37;
  }
  ExtTextOutW(hdc, v37, v35, 0, &rect, v69, v36, 0LL);
  rect.top = rect.bottom;
  if ( CDesktopWatermark::s_IsDrawVersionAlwaysSet() )
  {
    rect.top = rect.bottom;
    rect.bottom += v53.cy;
    v39 = RtlGetNtSystemRoot();
    do
      ++v11;
    while ( v39[v11] );
    SHExtTextOutW(hdc, rect.right, rect.bottom, 0, &rect, v39, v11);
  }
  if ( !IsProductionConfiguration() )
  {
    v55 = 0LL;
    *(_QWORD *)v56 = 0LL;
    v57 = 0LL;
    v63 = 0LL;
    *(_QWORD *)v64 = 0LL;
    v65 = 0LL;
    if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, 0x815Eu, v40, (const unsigned __int16 **)&v54, v47)
      && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&v55,
                *(const unsigned __int16 **)&v54,
                v47[0]) >= 0
      && Windows::Internal::ResourceString::FindAndSize(g_hinst, 0x815Fu, v41, (const unsigned __int16 **)&v54, v47)
      && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&v63,
                *(const unsigned __int16 **)&v54,
                v47[0]) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v55);
      GetTextExtentPoint32W(hdc, v55, v56[0], &v62);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v63);
      GetTextExtentPoint32W(hdc, v63, v64[0], &v54);
      v42 = v54.cx;
      if ( v62.cx > v54.cx )
        v42 = v62.cx;
      v43 = a2->top + 5;
      if ( v46 )
        v44 = a2->left + 5;
      else
        v44 = a2->right - v42 - 5;
      v60.left = v44;
      v60.top = v43;
      v60.right = v44 + v42;
      v60.bottom = v62.cy + v43;
      if ( !v46 )
        v44 += v42;
      SetTextAlign(hdc, (2 * !v46) | 8);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v55);
      SHExtTextOutW(hdc, v44, v60.bottom, 0, &v60, v55, v56[0]);
      v60.top = v60.bottom;
      v60.bottom += v54.cy;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v63);
      SHExtTextOutW(hdc, v44, v45, 0, &v60, v63, v64[0]);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v63);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v55);
  }
  if ( v10 )
    SelectObject(hdc, v10);
  SetBkMode(hdc, mode);
  SetTextColor(hdc, color);
  SetTextAlign(hdc, align);
}
