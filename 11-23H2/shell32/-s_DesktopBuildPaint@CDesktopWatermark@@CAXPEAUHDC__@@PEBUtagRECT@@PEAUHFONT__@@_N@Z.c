/*
 * XREFs of ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z @ 0x18014A784
 * Callers:
 *     ?s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z @ 0x18014B2BC (-s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180088970 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180088EAC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ @ 0x180093CD0 (-s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@@details@wil@@QEAA_NXZ @ 0x180093D88 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@.c)
 *     ?s_IsDrawVersionAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x180097D54 (-s_IsDrawVersionAlwaysSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_GetProductBuildString@CDesktopWatermark@@CAXPEAGI@Z @ 0x180099424 (-s_GetProductBuildString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x1800C43C0 (-s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x1800C44E0 (-s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHExtTextOutW @ 0x1800CD464 (SHExtTextOutW.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800D4068 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ?IsProductionConfiguration@@YA_NXZ @ 0x1800D7408 (-IsProductionConfiguration@@YA_NXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18019EA48 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18025AE9C (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ @ 0x1805CE10C (-s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CDesktopWatermark::s_DesktopBuildPaint(HDC hdcTarget, const struct tagRECT *a2, HFONT a3, char a4)
{
  HDC v6; // rdi
  unsigned __int16 v7; // r8
  char *v8; // rbx
  __int64 v9; // rdx
  WCHAR *v10; // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  WCHAR *v13; // rcx
  __int64 v14; // rax
  char *v15; // r8
  WCHAR v16; // r9
  WCHAR *v17; // rax
  COLORREF v18; // r15d
  unsigned __int16 *v19; // rcx
  __int64 v20; // rsi
  __int64 v21; // r8
  __int64 v22; // r8
  __int64 v23; // r8
  __int64 v24; // r8
  const WCHAR *NtSystemRoot; // rax
  __int64 v26; // r8
  LONG cx; // ebx
  int v28; // r14d
  LONG cy; // edx
  int v30; // r14d
  LONG v31; // edx
  LONG v32; // ecx
  HPAINTBUFFER v33; // r14
  HGDIOBJ v34; // r13
  HDC v35; // r12
  __int64 v36; // rax
  int v37; // r8d
  __int64 v38; // rax
  int v39; // r8d
  __int64 v40; // rax
  int v41; // r8d
  __int64 v42; // rax
  const unsigned __int16 *v43; // rax
  unsigned __int16 v44; // r8
  unsigned __int16 v45; // r8
  LONG v46; // eax
  LONG v47; // ecx
  int v48; // esi
  LONG v49; // ebx
  int (*v50)(HDC, unsigned __int16 *, int, struct tagRECT *, unsigned int, __int64); // r9
  int v51; // r10d
  unsigned __int16 v52[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v53; // [rsp+64h] [rbp-9Ch] BYREF
  HGDIOBJ h; // [rsp+68h] [rbp-98h] BYREF
  int mode; // [rsp+70h] [rbp-90h]
  COLORREF color; // [rsp+74h] [rbp-8Ch]
  UINT align; // [rsp+78h] [rbp-88h]
  const struct tagRECT *v58; // [rsp+80h] [rbp-80h]
  HDC hdc; // [rsp+88h] [rbp-78h] BYREF
  BP_PAINTPARAMS pPaintParams; // [rsp+90h] [rbp-70h] BYREF
  RECT v61; // [rsp+A8h] [rbp-58h] BYREF
  int v62; // [rsp+B8h] [rbp-48h] BYREF
  tagSIZE v63; // [rsp+C0h] [rbp-40h] BYREF
  tagSIZE v64; // [rsp+C8h] [rbp-38h] BYREF
  tagSIZE v65; // [rsp+D0h] [rbp-30h] BYREF
  tagSIZE v66; // [rsp+D8h] [rbp-28h] BYREF
  LPCWSTR lpString; // [rsp+E0h] [rbp-20h] BYREF
  int c[2]; // [rsp+E8h] [rbp-18h]
  __int64 v69; // [rsp+F0h] [rbp-10h]
  tagSIZE psizl; // [rsp+F8h] [rbp-8h] BYREF
  tagSIZE v71; // [rsp+100h] [rbp+0h] BYREF
  RECT v72; // [rsp+108h] [rbp+8h] BYREF
  LPCWSTR v73; // [rsp+118h] [rbp+18h] BYREF
  UINT v74[2]; // [rsp+120h] [rbp+20h]
  __int64 v75; // [rsp+128h] [rbp+28h]
  tagSIZE v76; // [rsp+130h] [rbp+30h] BYREF
  RECT prcTarget; // [rsp+138h] [rbp+38h] BYREF
  WCHAR Buffer[128]; // [rsp+150h] [rbp+50h] BYREF
  WCHAR String[128]; // [rsp+250h] [rbp+150h] BYREF
  WCHAR v80[128]; // [rsp+350h] [rbp+250h] BYREF
  WCHAR v81[400]; // [rsp+450h] [rbp+350h] BYREF

  LOBYTE(v52[0]) = a4;
  v58 = a2;
  v6 = hdcTarget;
  align = GetTextAlign(hdcTarget);
  mode = SetBkMode(v6, 1);
  Buffer[0] = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::GetImpl'::`2'::impl) )
  {
    if ( !CDesktopWatermark::s_IsTestSigningEnabled() )
      goto LABEL_23;
    goto LABEL_22;
  }
  if ( CDesktopWatermark::s_IsMachineUnsupported() )
    LoadStringW(g_hinst, 0x8163u, Buffer, 128);
  if ( CDesktopWatermark::s_IsTestSigningEnabled() )
  {
    if ( Buffer[0] )
    {
      v8 = 0LL;
      lpString = 0LL;
      *(_QWORD *)c = 0LL;
      v69 = 0LL;
      if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, 0x8140u, v7, (const unsigned __int16 **)&h, &v53) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)&lpString,
          (const unsigned __int16 *)h,
          v53);
        v8 = (char *)lpString;
      }
      v9 = 128LL;
      v10 = Buffer;
      do
      {
        if ( !*v10 )
          break;
        ++v10;
        --v9;
      }
      while ( v9 );
      v11 = (128 - v9) & -(__int64)(v9 != 0);
      if ( v9 )
      {
        v12 = 128 - v11;
        v13 = &Buffer[v11];
        if ( v11 != 128 )
        {
          v14 = 2147483646LL;
          v15 = (char *)((char *)L". " - (char *)v13);
          do
          {
            if ( !v14 )
              break;
            v16 = *(WCHAR *)((char *)v13 + (_QWORD)v15);
            if ( !v16 )
              break;
            *v13++ = v16;
            --v14;
            --v12;
          }
          while ( v12 );
        }
        v17 = v13 - 1;
        if ( v12 )
          v17 = v13;
        *v17 = 0;
      }
      StringCchCatW(Buffer, 128LL, v8);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString);
      goto LABEL_23;
    }
LABEL_22:
    LoadStringW(g_hinst, 0x8140u, Buffer, 128);
  }
LABEL_23:
  memset_0(String, 0, sizeof(String));
  memset_0(v81, 0, sizeof(v81));
  if ( CDesktopWatermark::s_showProductAndBuildStrings )
  {
    if ( !(unsigned int)BrandingLoadString(L"Basebrd", 12LL, String, 128LL) )
      String[0] = 0;
    CDesktopWatermark::s_GetProductBuildString(v81);
  }
  CDesktopWatermark::s_GetEvaluationString(v80);
  v18 = GetSysColor(1) != 0xFFFFFF ? 0xFFFFFF : 0;
  color = SetTextColor(v6, v18);
  h = 0LL;
  if ( a3 )
    h = SelectObject(v6, a3);
  LOBYTE(v53) = (unsigned int)IsBiDiLocalizedSystemEx(v19) != 0;
  v20 = -1LL;
  v21 = -1LL;
  do
    ++v21;
  while ( Buffer[v21] );
  GetTextExtentPoint32W(v6, Buffer, v21, &psizl);
  v22 = -1LL;
  do
    ++v22;
  while ( String[v22] );
  GetTextExtentPoint32W(v6, String, v22, &v76);
  v23 = -1LL;
  do
    ++v23;
  while ( v81[v23] );
  GetTextExtentPoint32W(v6, v81, v23, &v63);
  v24 = -1LL;
  do
    ++v24;
  while ( v80[v24] );
  GetTextExtentPoint32W(v6, v80, v24, &v71);
  if ( CDesktopWatermark::s_IsDrawVersionAlwaysSet() )
  {
    NtSystemRoot = RtlGetNtSystemRoot();
    v26 = -1LL;
    do
      ++v26;
    while ( NtSystemRoot[v26] );
    GetTextExtentPoint32W(v6, NtSystemRoot, v26, &v64);
  }
  else
  {
    v64 = 0LL;
  }
  cx = v76.cx;
  if ( psizl.cx >= v76.cx )
    cx = psizl.cx;
  if ( cx < v63.cx )
    cx = v63.cx;
  if ( cx < v71.cx )
    cx = v71.cx;
  v28 = v71.cy + psizl.cy;
  if ( !CDesktopWatermark::s_IsDrawProductNameAlwaysSet() || v28 || CDesktopWatermark::s_fBuildStringRequired )
  {
    cy = v63.cy;
  }
  else
  {
    v63 = 0LL;
    cy = 0;
    v81[0] = 0;
  }
  v30 = cy + v76.cy + v28;
  if ( CDesktopWatermark::s_IsDrawVersionAlwaysSet() )
  {
    if ( cx < v64.cx )
      cx = v64.cx;
    v30 += v64.cy;
  }
  v31 = a2->right - 5;
  prcTarget.left = v31 - cx;
  v32 = a2->bottom - 5;
  prcTarget.top = v32 - v30;
  prcTarget.right = v31;
  prcTarget.bottom = v32;
  v33 = 0LL;
  v34 = 0LL;
  if ( LOBYTE(v52[0]) )
  {
    v62 = 33488896;
    pPaintParams.cbSize = 24;
    *(_OWORD *)&pPaintParams.dwFlags = 0LL;
    pPaintParams.dwFlags = 1;
    pPaintParams.pBlendFunction = (const BLENDFUNCTION *)&v62;
    v33 = BeginBufferedPaint(v6, &prcTarget, BPBF_TOPDOWNDIB, &pPaintParams, &hdc);
    if ( v33 )
    {
      if ( a3 )
        v34 = SelectObject(hdc, a3);
      v35 = v6;
      v6 = hdc;
    }
    else
    {
      v35 = 0LL;
    }
  }
  else
  {
    v35 = 0LL;
  }
  v61.left = prcTarget.left;
  v61.top = prcTarget.top;
  v61.right = cx + prcTarget.left;
  v61.bottom = psizl.cy + prcTarget.top;
  SetTextAlign(v6, 0xAu);
  v36 = -1LL;
  do
    ++v36;
  while ( Buffer[v36] );
  if ( v33 )
    DrawTextWithGlow(v6, Buffer, v36, &v61, 0xAu, v18, 0, 0, 0, 1, 0LL, 0LL);
  else
    SHExtTextOutW(v6, v61.right, v61.bottom, 0, &v61, Buffer, v36);
  v61.top = v61.bottom;
  v37 = v76.cy + v61.bottom;
  v61.bottom += v76.cy;
  v38 = -1LL;
  do
    ++v38;
  while ( String[v38] );
  if ( v33 )
    DrawTextWithGlow(v6, String, v38, &v61, 0xAu, v18, 0, 0, 0, 1, 0LL, 0LL);
  else
    SHExtTextOutW(v6, v61.right, v37, 0, &v61, String, v38);
  v61.top = v61.bottom;
  v39 = v71.cy + v61.bottom;
  v61.bottom += v71.cy;
  v40 = -1LL;
  do
    ++v40;
  while ( v80[v40] );
  if ( v33 )
    DrawTextWithGlow(v6, v80, v40, &v61, 0xAu, v18, 0, 0, 0, 1, 0LL, 0LL);
  else
    SHExtTextOutW(v6, v61.right, v39, 0, &v61, v80, v40);
  v61.top = v61.bottom;
  v41 = v63.cy + v61.bottom;
  v61.bottom += v63.cy;
  v42 = -1LL;
  do
    ++v42;
  while ( v81[v42] );
  if ( v33 )
    DrawTextWithGlow(v6, v81, v42, &v61, 0xAu, v18, 0, 0, 0, 1, 0LL, 0LL);
  else
    SHExtTextOutW(v6, v61.right, v41, 0, &v61, v81, v42);
  v61.top = v61.bottom;
  if ( CDesktopWatermark::s_IsDrawVersionAlwaysSet() )
  {
    v61.top = v61.bottom;
    v61.bottom += v64.cy;
    v43 = RtlGetNtSystemRoot();
    do
      ++v20;
    while ( v43[v20] );
    if ( v33 )
      DrawTextWithGlow(v6, v43, v20, &v61, 0xAu, v18, 0, 0, 0, 1, 0LL, 0LL);
    else
      SHExtTextOutW(v6, v61.right, v61.bottom, 0, &v61, v43, v20);
  }
  if ( !IsProductionConfiguration() )
  {
    lpString = 0LL;
    *(_QWORD *)c = 0LL;
    v69 = 0LL;
    v73 = 0LL;
    *(_QWORD *)v74 = 0LL;
    v75 = 0LL;
    if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, 0x815Eu, v44, (const unsigned __int16 **)&v66, v52)
      && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&lpString,
                *(const unsigned __int16 **)&v66,
                v52[0]) >= 0
      && Windows::Internal::ResourceString::FindAndSize(g_hinst, 0x815Fu, v45, (const unsigned __int16 **)&v66, v52)
      && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&v73,
                *(const unsigned __int16 **)&v66,
                v52[0]) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&lpString);
      GetTextExtentPoint32W(v6, lpString, c[0], &v65);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v73);
      GetTextExtentPoint32W(v6, v73, v74[0], &v66);
      v46 = v66.cx;
      if ( v65.cx > v66.cx )
        v46 = v65.cx;
      v47 = v58->top + 5;
      v48 = (unsigned __int8)v53;
      if ( (_BYTE)v53 )
        v49 = v58->left + 5;
      else
        v49 = v58->right - v46 - 5;
      v72.left = v49;
      v72.top = v47;
      v72.right = v49 + v46;
      v72.bottom = v65.cy + v47;
      if ( !(_BYTE)v53 )
        v49 += v46;
      SetTextAlign(v6, (2 * ((unsigned __int8)v53 ^ 1)) | 8);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&lpString);
      if ( v33 )
        DrawTextWithGlow(
          v6,
          lpString,
          c[0],
          &v61,
          (2 * (v48 ^ 1)) | 8,
          v18,
          (unsigned int)v50,
          (unsigned int)v50,
          (unsigned int)v50,
          1,
          v50,
          (__int64)v50);
      else
        SHExtTextOutW(v6, v49, v72.bottom, (UINT)v50, &v72, lpString, c[0]);
      v72.top = v72.bottom;
      v72.bottom += v66.cy;
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v73);
      if ( v33 )
        DrawTextWithGlow(v6, v73, v74[0], &v61, (2 * (v48 ^ 1)) | 8, v18, 0, 0, 0, 1, 0LL, 0LL);
      else
        SHExtTextOutW(v6, v49, v51, 0, &v72, v73, v74[0]);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v73);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString);
  }
  if ( v33 )
  {
    if ( v34 )
      SelectObject(v6, v34);
    EndBufferedPaint(v33, 1);
    v6 = v35;
  }
  if ( h )
    SelectObject(v6, h);
  SetBkMode(v6, mode);
  SetTextColor(v6, color);
  SetTextAlign(v6, align);
}
