/*
 * XREFs of ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z
 * Callers:
 *     ?s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@@details@wil@@QEAA_NXZ
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z
 *     ?IsProductionConfiguration@@YA_NXZ
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z
 *     ?s_GetProductBuildString@CDesktopWatermark@@CAXPEAGI@Z
 *     ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ
 *     ?s_IsDrawVersionAlwaysSet@CDesktopWatermark@@CA_NXZ
 *     ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ
 *     ?s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 *     SHExtTextOutW
 */

// Hidden C++ exception states: #wind=4
void __fastcall CDesktopWatermark::s_DesktopBuildPaint(HDC hdcTarget, const struct tagRECT *a2, HFONT a3, char a4)
{
  HDC v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // r8
  int *v9; // r9
  __int64 v10; // r8
  char *v11; // rbx
  __int64 v12; // rdx
  WCHAR *v13; // rax
  __int64 v14; // r8
  __int64 v15; // rdx
  WCHAR *v16; // rcx
  __int64 v17; // rax
  char *v18; // r8
  WCHAR v19; // r9
  WCHAR *v20; // rax
  COLORREF v21; // r15d
  unsigned __int16 *v22; // rcx
  __int64 v23; // rsi
  __int64 v24; // r8
  __int64 v25; // r8
  __int64 v26; // r8
  __int64 v27; // r8
  const WCHAR *NtSystemRoot; // rax
  __int64 v29; // r8
  LONG cx; // ebx
  int v31; // r14d
  LONG cy; // edx
  int v33; // r14d
  LONG v34; // edx
  LONG v35; // ecx
  HPAINTBUFFER v36; // r14
  HGDIOBJ v37; // r13
  HDC v38; // r12
  __int64 v39; // rax
  int v40; // r8d
  __int64 v41; // rax
  int v42; // r8d
  __int64 v43; // rax
  int v44; // r8d
  __int64 v45; // rax
  const WCHAR *v46; // rax
  __int64 v47; // r8
  __int64 v48; // r8
  LONG v49; // eax
  LONG v50; // ecx
  int v51; // esi
  LONG v52; // ebx
  __int64 v53; // r9
  int v54; // r10d
  HDC *phdc; // [rsp+20h] [rbp-E0h]
  HDC *phdca; // [rsp+20h] [rbp-E0h]
  HDC *phdcb; // [rsp+20h] [rbp-E0h]
  HDC *phdcc; // [rsp+20h] [rbp-E0h]
  HDC *phdcd; // [rsp+20h] [rbp-E0h]
  HDC *phdce; // [rsp+20h] [rbp-E0h]
  HDC *phdcf; // [rsp+20h] [rbp-E0h]
  LPCWSTR v62; // [rsp+28h] [rbp-D8h]
  LPCWSTR v63; // [rsp+28h] [rbp-D8h]
  LPCWSTR v64; // [rsp+28h] [rbp-D8h]
  LPCWSTR v65; // [rsp+28h] [rbp-D8h]
  LPCWSTR v66; // [rsp+28h] [rbp-D8h]
  LPCWSTR v67; // [rsp+28h] [rbp-D8h]
  __int64 v68; // [rsp+30h] [rbp-D0h]
  __int64 v69; // [rsp+30h] [rbp-D0h]
  __int64 v70; // [rsp+30h] [rbp-D0h]
  __int64 v71; // [rsp+30h] [rbp-D0h]
  __int64 v72; // [rsp+30h] [rbp-D0h]
  __int64 v73; // [rsp+30h] [rbp-D0h]
  __int64 v74; // [rsp+38h] [rbp-C8h]
  __int64 v75; // [rsp+40h] [rbp-C0h]
  __int64 v76; // [rsp+48h] [rbp-B8h]
  unsigned __int16 v77[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v78; // [rsp+64h] [rbp-9Ch] BYREF
  HGDIOBJ h; // [rsp+68h] [rbp-98h] BYREF
  int mode; // [rsp+70h] [rbp-90h]
  COLORREF color; // [rsp+74h] [rbp-8Ch]
  UINT align; // [rsp+78h] [rbp-88h]
  const struct tagRECT *v83; // [rsp+80h] [rbp-80h]
  HDC hdc; // [rsp+88h] [rbp-78h] BYREF
  BP_PAINTPARAMS pPaintParams; // [rsp+90h] [rbp-70h] BYREF
  RECT v86; // [rsp+A8h] [rbp-58h] BYREF
  int v87; // [rsp+B8h] [rbp-48h] BYREF
  tagSIZE v88; // [rsp+C0h] [rbp-40h] BYREF
  tagSIZE v89; // [rsp+C8h] [rbp-38h] BYREF
  tagSIZE v90; // [rsp+D0h] [rbp-30h] BYREF
  tagSIZE v91; // [rsp+D8h] [rbp-28h] BYREF
  LPCWSTR lpString; // [rsp+E0h] [rbp-20h] BYREF
  int c[2]; // [rsp+E8h] [rbp-18h]
  __int64 v94; // [rsp+F0h] [rbp-10h]
  tagSIZE psizl; // [rsp+F8h] [rbp-8h] BYREF
  tagSIZE v96; // [rsp+100h] [rbp+0h] BYREF
  RECT v97; // [rsp+108h] [rbp+8h] BYREF
  LPCWSTR v98; // [rsp+118h] [rbp+18h] BYREF
  UINT v99[2]; // [rsp+120h] [rbp+20h]
  __int64 v100; // [rsp+128h] [rbp+28h]
  tagSIZE v101; // [rsp+130h] [rbp+30h] BYREF
  RECT prcTarget; // [rsp+138h] [rbp+38h] BYREF
  WCHAR Buffer[128]; // [rsp+150h] [rbp+50h] BYREF
  WCHAR String[128]; // [rsp+250h] [rbp+150h] BYREF
  WCHAR v105[128]; // [rsp+350h] [rbp+250h] BYREF
  WCHAR v106[400]; // [rsp+450h] [rbp+350h] BYREF

  LOBYTE(v77[0]) = a4;
  v83 = a2;
  v6 = hdcTarget;
  align = GetTextAlign(hdcTarget);
  mode = SetBkMode(v6, 1);
  Buffer[0] = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::GetImpl'::`2'::impl,
          v7,
          v8,
          v9) )
  {
    if ( !CDesktopWatermark::s_IsTestSigningEnabled() )
    {
      goto LABEL_23;
    }
    goto LABEL_22;
  }
  if ( CDesktopWatermark::s_IsMachineUnsupported() )
  {
    LoadStringW(g_hinst, 0x8163u, Buffer, 128);
  }
  if ( CDesktopWatermark::s_IsTestSigningEnabled() )
  {
    if ( Buffer[0] )
    {
      v11 = 0LL;
      lpString = 0LL;
      *(_QWORD *)c = 0LL;
      v94 = 0LL;
      if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, 0x8140u, v10, (const unsigned __int16 **)&h, &v78) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)&lpString,
          (const unsigned __int16 *)h,
          v78);
        v11 = (char *)lpString;
      }
      v12 = 128LL;
      v13 = Buffer;
      do
      {
        if ( !*v13 )
        {
          break;
        }
        ++v13;
        --v12;
      }
      while ( v12 );
      v14 = (128 - v12) & -(__int64)(v12 != 0);
      if ( v12 )
      {
        v15 = 128 - v14;
        v16 = &Buffer[v14];
        if ( v14 != 128 )
        {
          v17 = 2147483646LL;
          v18 = (char *)((char *)L". " - (char *)v16);
          do
          {
            if ( !v17 )
            {
              break;
            }
            v19 = *(WCHAR *)((char *)v16 + (_QWORD)v18);
            if ( !v19 )
            {
              break;
            }
            *v16++ = v19;
            --v17;
            --v15;
          }
          while ( v15 );
        }
        v20 = v16 - 1;
        if ( v15 )
        {
          v20 = v16;
        }
        *v20 = 0;
      }
      StringCchCatW(Buffer, 128LL, v11);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString);
      goto LABEL_23;
    }
LABEL_22:
    LoadStringW(g_hinst, 0x8140u, Buffer, 128);
  }
LABEL_23:
  memset_0(String, 0, sizeof(String));
  memset_0(v106, 0, sizeof(v106));
  if ( CDesktopWatermark::s_showProductAndBuildStrings )
  {
    if ( !(unsigned int)BrandingLoadString((__int64)L"Basebrd", 12LL, (__int64)String, 128LL) )
    {
      String[0] = 0;
    }
    CDesktopWatermark::s_GetProductBuildString(v106);
  }
  CDesktopWatermark::s_GetEvaluationString(v105);
  v21 = GetSysColor(1) != 0xFFFFFF ? 0xFFFFFF : 0;
  color = SetTextColor(v6, v21);
  h = 0LL;
  if ( a3 )
  {
    h = SelectObject(v6, a3);
  }
  LOBYTE(v78) = (unsigned int)IsBiDiLocalizedSystemEx(v22) != 0;
  v23 = -1LL;
  v24 = -1LL;
  do
  {
    ++v24;
  }
  while ( Buffer[v24] );
  GetTextExtentPoint32W(v6, Buffer, v24, &psizl);
  v25 = -1LL;
  do
  {
    ++v25;
  }
  while ( String[v25] );
  GetTextExtentPoint32W(v6, String, v25, &v101);
  v26 = -1LL;
  do
  {
    ++v26;
  }
  while ( v106[v26] );
  GetTextExtentPoint32W(v6, v106, v26, &v88);
  v27 = -1LL;
  do
  {
    ++v27;
  }
  while ( v105[v27] );
  GetTextExtentPoint32W(v6, v105, v27, &v96);
  if ( CDesktopWatermark::s_IsDrawVersionAlwaysSet() )
  {
    NtSystemRoot = RtlGetNtSystemRoot();
    v29 = -1LL;
    do
    {
      ++v29;
    }
    while ( NtSystemRoot[v29] );
    GetTextExtentPoint32W(v6, NtSystemRoot, v29, &v89);
  }
  else
  {
    v89 = 0LL;
  }
  cx = v101.cx;
  if ( psizl.cx >= v101.cx )
  {
    cx = psizl.cx;
  }
  if ( cx < v88.cx )
  {
    cx = v88.cx;
  }
  if ( cx < v96.cx )
  {
    cx = v96.cx;
  }
  v31 = v96.cy + psizl.cy;
  if ( !CDesktopWatermark::s_IsDrawProductNameAlwaysSet() || v31 || CDesktopWatermark::s_fBuildStringRequired )
  {
    cy = v88.cy;
  }
  else
  {
    v88 = 0LL;
    cy = 0;
    v106[0] = 0;
  }
  v33 = cy + v101.cy + v31;
  if ( CDesktopWatermark::s_IsDrawVersionAlwaysSet() )
  {
    if ( cx < v89.cx )
    {
      cx = v89.cx;
    }
    v33 += v89.cy;
  }
  v34 = a2->right - 5;
  prcTarget.left = v34 - cx;
  v35 = a2->bottom - 5;
  prcTarget.top = v35 - v33;
  prcTarget.right = v34;
  prcTarget.bottom = v35;
  v36 = 0LL;
  v37 = 0LL;
  if ( LOBYTE(v77[0]) )
  {
    v87 = 33488896;
    pPaintParams.cbSize = 24;
    *(_OWORD *)&pPaintParams.dwFlags = 0LL;
    pPaintParams.dwFlags = 1;
    pPaintParams.pBlendFunction = (const BLENDFUNCTION *)&v87;
    v36 = BeginBufferedPaint(v6, &prcTarget, BPBF_TOPDOWNDIB, &pPaintParams, &hdc);
    if ( v36 )
    {
      if ( a3 )
      {
        v37 = SelectObject(hdc, a3);
      }
      v38 = v6;
      v6 = hdc;
    }
    else
    {
      v38 = 0LL;
    }
  }
  else
  {
    v38 = 0LL;
  }
  v86.left = prcTarget.left;
  v86.top = prcTarget.top;
  v86.right = cx + prcTarget.left;
  v86.bottom = psizl.cy + prcTarget.top;
  SetTextAlign(v6, 0xAu);
  v39 = -1LL;
  do
  {
    ++v39;
  }
  while ( Buffer[v39] );
  if ( v36 )
  {
    LODWORD(v76) = 1;
    LODWORD(v75) = 0;
    LODWORD(v74) = 0;
    LODWORD(v68) = 0;
    LODWORD(v62) = v21;
    LODWORD(phdc) = 10;
    DrawTextWithGlow(
      (__int64)v6,
      (__int64)Buffer,
      (unsigned int)v39,
      (__int64)&v86,
      (__int64)phdc,
      (__int64)v62,
      v68,
      v74,
      v75,
      v76,
      0LL,
      0LL);
  }
  else
  {
    SHExtTextOutW(v6, v86.right, v86.bottom, 0, &v86, Buffer, v39);
  }
  v86.top = v86.bottom;
  v40 = v101.cy + v86.bottom;
  v86.bottom += v101.cy;
  v41 = -1LL;
  do
  {
    ++v41;
  }
  while ( String[v41] );
  if ( v36 )
  {
    LODWORD(v76) = 1;
    LODWORD(v75) = 0;
    LODWORD(v74) = 0;
    LODWORD(v69) = 0;
    LODWORD(v63) = v21;
    LODWORD(phdca) = 10;
    DrawTextWithGlow(
      (__int64)v6,
      (__int64)String,
      (unsigned int)v41,
      (__int64)&v86,
      (__int64)phdca,
      (__int64)v63,
      v69,
      v74,
      v75,
      v76,
      0LL,
      0LL);
  }
  else
  {
    SHExtTextOutW(v6, v86.right, v40, 0, &v86, String, v41);
  }
  v86.top = v86.bottom;
  v42 = v96.cy + v86.bottom;
  v86.bottom += v96.cy;
  v43 = -1LL;
  do
  {
    ++v43;
  }
  while ( v105[v43] );
  if ( v36 )
  {
    LODWORD(v76) = 1;
    LODWORD(v75) = 0;
    LODWORD(v74) = 0;
    LODWORD(v70) = 0;
    LODWORD(v64) = v21;
    LODWORD(phdcb) = 10;
    DrawTextWithGlow(
      (__int64)v6,
      (__int64)v105,
      (unsigned int)v43,
      (__int64)&v86,
      (__int64)phdcb,
      (__int64)v64,
      v70,
      v74,
      v75,
      v76,
      0LL,
      0LL);
  }
  else
  {
    SHExtTextOutW(v6, v86.right, v42, 0, &v86, v105, v43);
  }
  v86.top = v86.bottom;
  v44 = v88.cy + v86.bottom;
  v86.bottom += v88.cy;
  v45 = -1LL;
  do
  {
    ++v45;
  }
  while ( v106[v45] );
  if ( v36 )
  {
    LODWORD(v76) = 1;
    LODWORD(v75) = 0;
    LODWORD(v74) = 0;
    LODWORD(v71) = 0;
    LODWORD(v65) = v21;
    LODWORD(phdcc) = 10;
    DrawTextWithGlow(
      (__int64)v6,
      (__int64)v106,
      (unsigned int)v45,
      (__int64)&v86,
      (__int64)phdcc,
      (__int64)v65,
      v71,
      v74,
      v75,
      v76,
      0LL,
      0LL);
  }
  else
  {
    SHExtTextOutW(v6, v86.right, v44, 0, &v86, v106, v45);
  }
  v86.top = v86.bottom;
  if ( CDesktopWatermark::s_IsDrawVersionAlwaysSet() )
  {
    v86.top = v86.bottom;
    v86.bottom += v89.cy;
    v46 = RtlGetNtSystemRoot();
    do
    {
      ++v23;
    }
    while ( v46[v23] );
    if ( v36 )
    {
      LODWORD(v76) = 1;
      LODWORD(v75) = 0;
      LODWORD(v74) = 0;
      LODWORD(v72) = 0;
      LODWORD(v66) = v21;
      LODWORD(phdcd) = 10;
      DrawTextWithGlow(
        (__int64)v6,
        (__int64)v46,
        (unsigned int)v23,
        (__int64)&v86,
        (__int64)phdcd,
        (__int64)v66,
        v72,
        v74,
        v75,
        v76,
        0LL,
        0LL);
    }
    else
    {
      SHExtTextOutW(v6, v86.right, v86.bottom, 0, &v86, v46, v23);
    }
  }
  if ( !IsProductionConfiguration() )
  {
    lpString = 0LL;
    *(_QWORD *)c = 0LL;
    v94 = 0LL;
    v98 = 0LL;
    *(_QWORD *)v99 = 0LL;
    v100 = 0LL;
    if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, 0x815Eu, v47, (const unsigned __int16 **)&v91, v77)
      && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&lpString,
                *(const unsigned __int16 **)&v91,
                v77[0]) >= 0
      && Windows::Internal::ResourceString::FindAndSize(g_hinst, 0x815Fu, v48, (const unsigned __int16 **)&v91, v77)
      && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&v98,
                *(const unsigned __int16 **)&v91,
                v77[0]) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&lpString);
      GetTextExtentPoint32W(v6, lpString, c[0], &v90);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v98);
      GetTextExtentPoint32W(v6, v98, v99[0], &v91);
      v49 = v91.cx;
      if ( v90.cx > v91.cx )
      {
        v49 = v90.cx;
      }
      v50 = v83->top + 5;
      v51 = (unsigned __int8)v78;
      if ( (_BYTE)v78 )
      {
        v52 = v83->left + 5;
      }
      else
      {
        v52 = v83->right - v49 - 5;
      }
      v97.left = v52;
      v97.top = v50;
      v97.right = v52 + v49;
      v97.bottom = v90.cy + v50;
      if ( !(_BYTE)v78 )
      {
        v52 += v49;
      }
      SetTextAlign(v6, (2 * ((unsigned __int8)v78 ^ 1)) | 8);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&lpString);
      if ( v36 )
      {
        LODWORD(v76) = 1;
        LODWORD(v75) = v53;
        LODWORD(v74) = v53;
        LODWORD(v72) = v53;
        LODWORD(v66) = v21;
        LODWORD(phdce) = (2 * (v51 ^ 1)) | 8;
        DrawTextWithGlow(
          (__int64)v6,
          (__int64)lpString,
          (unsigned int)c[0],
          (__int64)&v86,
          (__int64)phdce,
          (__int64)v66,
          v72,
          v74,
          v75,
          v76,
          v53,
          v53);
      }
      else
      {
        SHExtTextOutW(v6, v52, v97.bottom, v53, &v97, lpString, c[0]);
      }
      v97.top = v97.bottom;
      v97.bottom += v91.cy;
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v98);
      if ( v36 )
      {
        LODWORD(v76) = 1;
        LODWORD(v75) = 0;
        LODWORD(v74) = 0;
        LODWORD(v73) = 0;
        LODWORD(v67) = v21;
        LODWORD(phdcf) = (2 * (v51 ^ 1)) | 8;
        DrawTextWithGlow(
          (__int64)v6,
          (__int64)v98,
          v99[0],
          (__int64)&v86,
          (__int64)phdcf,
          (__int64)v67,
          v73,
          v74,
          v75,
          v76,
          0LL,
          0LL);
      }
      else
      {
        SHExtTextOutW(v6, v52, v54, 0, &v97, v98, v99[0]);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v98);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString);
  }
  if ( v36 )
  {
    if ( v37 )
    {
      SelectObject(v6, v37);
    }
    EndBufferedPaint(v36, 1);
    v6 = v38;
  }
  if ( h )
  {
    SelectObject(v6, h);
  }
  SetBkMode(v6, mode);
  SetTextColor(v6, color);
  SetTextAlign(v6, align);
}
