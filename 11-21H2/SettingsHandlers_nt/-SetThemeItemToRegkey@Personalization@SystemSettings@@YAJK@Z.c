/*
 * XREFs of ?SetThemeItemToRegkey@Personalization@SystemSettings@@YAJK@Z @ 0x18015C7B8
 * Callers:
 *     ?SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK@Z @ 0x18016002C (-SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@$$QEAV10@@Z @ 0x180025B8C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180025B8C.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180055774 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     wcscmp_0 @ 0x1802350C7 (wcscmp_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::SetThemeItemToRegkey(SystemSettings::Personalization *this)
{
  int v1; // ebx
  __int64 v2; // r12
  char v3; // r13
  const WCHAR *v4; // rsi
  unsigned __int64 v5; // r15
  char v6; // r14
  _WORD *v7; // rdx
  unsigned __int64 v8; // r8
  __int64 v9; // rax
  const WCHAR *v10; // rdi
  _WORD *v11; // rdx
  unsigned __int64 v12; // r8
  __int64 v13; // rax
  BYTE *v14; // rcx
  unsigned __int64 v15; // rax
  int v16; // edi
  int v17; // ebx
  __int64 v18; // rdx
  BYTE *v20; // rcx
  unsigned __int64 v21; // rax
  BYTE *v22; // rcx
  unsigned __int64 v23; // rax
  BYTE *v24; // rcx
  unsigned __int64 v25; // rax
  BYTE *v26; // rcx
  unsigned __int64 v27; // rax
  int v28; // eax
  BYTE *v29; // rcx
  unsigned __int64 v30; // rax
  BYTE *v31; // rcx
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rax
  BYTE *v34; // rcx
  unsigned __int64 v35; // rax
  int v36; // eax
  int v37; // eax
  BYTE *v38; // rcx
  unsigned __int64 v39; // rax
  BYTE *v40; // rcx
  unsigned __int64 v41; // rax
  BYTE *v42; // rcx
  unsigned __int64 v43; // rax
  BYTE *v44; // rcx
  unsigned __int64 v45; // rax
  BYTE *v46; // rcx
  unsigned __int64 v47; // rax
  BYTE *v48; // rcx
  unsigned __int64 v49; // rax
  BYTE *v50; // rcx
  unsigned __int64 v51; // rax
  int v52; // eax
  BYTE *v53; // rcx
  unsigned __int64 v54; // rax
  BYTE *v55; // rcx
  unsigned __int64 v56; // rax
  unsigned __int64 v57; // rax
  BYTE *v58; // rcx
  unsigned __int64 v59; // rax
  int v60; // eax
  int v61; // eax
  BYTE *v62; // rcx
  unsigned __int64 v63; // rax
  BYTE *v64; // rcx
  unsigned __int64 v65; // rax
  __int64 v66; // rsi
  BYTE *v67; // rcx
  unsigned __int64 v68; // rax
  BYTE *v69; // r10
  __int64 v70; // [rsp+38h] [rbp-D0h] BYREF
  char *v71[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v72; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v73; // [rsp+58h] [rbp-B0h]
  char *v74[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v75; // [rsp+70h] [rbp-98h]
  unsigned __int64 v76; // [rsp+78h] [rbp-90h]
  _WORD v77[264]; // [rsp+88h] [rbp-80h] BYREF
  _WORD v78[264]; // [rsp+298h] [rbp+190h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4E0h] [rbp+3D8h]

  v1 = 0;
  LODWORD(v70) = 0;
  v2 = 18LL * (int)this;
  v3 = byte_180335A70[144 * (int)this];
  v4 = &pszDefault;
  v5 = -1LL;
  if ( !wcscmp_0(off_180335A50[18 * (int)this], L"image") )
  {
    v6 = 1;
    v7 = (_WORD *)*((_QWORD *)&off_180335A90 + v2);
    v72 = 0LL;
    v73 = 7LL;
    LOWORD(v71[0]) = 0;
    v8 = -1LL;
    do
      ++v8;
    while ( v7[v8] );
    std::wstring::assign(v71, v7, v8);
    LODWORD(v70) = 1;
    v9 = std::operator+<unsigned short>(
           (__int64)v74,
           (__int64)&SystemSettings::Personalization::c_touchkeyboardImagePath,
           v71);
    v10 = (const WCHAR *)v9;
    v1 = 3;
    if ( *(_QWORD *)(v9 + 24) >= 8uLL )
      v10 = *(const WCHAR **)v9;
  }
  else
  {
    v6 = 0;
    v10 = &pszDefault;
  }
  if ( (v1 & 2) != 0 )
  {
    v1 &= ~2u;
    if ( v76 >= 8 )
      std::_Deallocate<16,0>(v74[0], 2 * v76 + 2);
    v75 = 0LL;
    v76 = 7LL;
    LOWORD(v74[0]) = 0;
  }
  if ( (v1 & 1) != 0 )
  {
    v1 &= ~1u;
    if ( v73 >= 8 )
      std::_Deallocate<16,0>(v71[0], 2 * v73 + 2);
    v72 = 0LL;
    v73 = 7LL;
    LOWORD(v71[0]) = 0;
  }
  SHExpandEnvironmentStringsW(v10, v77, 260LL);
  if ( v6 )
  {
    v11 = (_WORD *)*((_QWORD *)&off_180336420 + v2);
    v72 = 0LL;
    v73 = 7LL;
    LOWORD(v71[0]) = 0;
    v12 = -1LL;
    do
      ++v12;
    while ( v11[v12] );
    std::wstring::assign(v71, v11, v12);
    LODWORD(v70) = v1 | 4;
    v13 = std::operator+<unsigned short>(
            (__int64)v74,
            (__int64)&SystemSettings::Personalization::c_touchkeyboardImagePath,
            v71);
    v4 = (const WCHAR *)v13;
    LOBYTE(v1) = v1 | 0xC;
    if ( *(_QWORD *)(v13 + 24) >= 8uLL )
      v4 = *(const WCHAR **)v13;
  }
  if ( (v1 & 8) != 0 )
  {
    LOBYTE(v1) = v1 & 0xF7;
    if ( v76 >= 8 )
      std::_Deallocate<16,0>(v74[0], 2 * v76 + 2);
    v75 = 0LL;
    v76 = 7LL;
    LOWORD(v74[0]) = 0;
  }
  if ( (v1 & 4) != 0 )
  {
    if ( v73 >= 8 )
      std::_Deallocate<16,0>(v71[0], 2 * v73 + 2);
    v72 = 0LL;
    v73 = 7LL;
    LOWORD(v71[0]) = 0;
  }
  SHExpandEnvironmentStringsW(v4, v78, 260LL);
  v14 = (BYTE *)*(&off_180335A30 + v2);
  v15 = -1LL;
  do
    ++v15;
  while ( *(_WORD *)&v14[2 * v15] );
  LOWORD(v16) = 534;
  if ( v15 >= 0x7FFFFFFF )
  {
    LOWORD(v17) = 534;
    goto LABEL_34;
  }
  v17 = _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
          L"KeyLabelColor",
          1u,
          v14,
          2 * (int)v15 + 2);
  if ( v17 > 0 )
LABEL_34:
    v17 = (unsigned __int16)v17 | 0x80070000;
  if ( v17 < 0 )
  {
    v18 = 393LL;
LABEL_37:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
      (const char *)(unsigned int)v17);
    return (unsigned int)v17;
  }
  v20 = (BYTE *)*(&off_180335A38 + v2);
  v21 = -1LL;
  do
    ++v21;
  while ( *(_WORD *)&v20[2 * v21] );
  if ( v21 >= 0x7FFFFFFF )
  {
    LOWORD(v17) = 534;
    goto LABEL_44;
  }
  v17 = _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
          L"SuggestionTextColor",
          1u,
          v20,
          2 * (int)v21 + 2);
  if ( v17 > 0 )
LABEL_44:
    v17 = (unsigned __int16)v17 | 0x80070000;
  if ( v17 < 0 )
  {
    v18 = 394LL;
    goto LABEL_37;
  }
  v22 = (BYTE *)*(&off_180335A40 + v2);
  v23 = -1LL;
  do
    ++v23;
  while ( *(_WORD *)&v22[2 * v23] );
  if ( v23 >= 0x7FFFFFFF )
  {
    LOWORD(v17) = 534;
    goto LABEL_53;
  }
  v17 = _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
          L"KeyColor",
          1u,
          v22,
          2 * (int)v23 + 2);
  if ( v17 > 0 )
LABEL_53:
    v17 = (unsigned __int16)v17 | 0x80070000;
  if ( v17 < 0 )
  {
    v18 = 395LL;
    goto LABEL_37;
  }
  v24 = (BYTE *)*(&off_180335A58 + v2);
  v25 = -1LL;
  do
    ++v25;
  while ( *(_WORD *)&v24[2 * v25] );
  if ( v25 >= 0x7FFFFFFF )
  {
    LOWORD(v17) = 534;
    goto LABEL_62;
  }
  v17 = _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
          L"KeyboardBackgroundSolidColor",
          1u,
          v24,
          2 * (int)v25 + 2);
  if ( v17 > 0 )
LABEL_62:
    v17 = (unsigned __int16)v17 | 0x80070000;
  if ( v17 < 0 )
  {
    v18 = 396LL;
    goto LABEL_37;
  }
  v26 = (BYTE *)(&off_180335A80)[v2];
  v27 = -1LL;
  do
    ++v27;
  while ( *(_WORD *)&v26[2 * v27] );
  if ( v27 >= 0x7FFFFFFF )
  {
    LOWORD(v17) = 534;
    goto LABEL_71;
  }
  v17 = _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
          L"AccentColor",
          1u,
          v26,
          2 * (int)v27 + 2);
  if ( v17 > 0 )
LABEL_71:
    v17 = (unsigned __int16)v17 | 0x80070000;
  if ( v17 < 0 )
  {
    v18 = 397LL;
    goto LABEL_37;
  }
  LODWORD(v70) = dword_180335A48[2 * v2];
  v28 = _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
          L"KeyTransparency",
          4u,
          (BYTE *)&v70,
          4u);
  v17 = v28;
  if ( v28 > 0 )
    v17 = (unsigned __int16)v28 | 0x80070000;
  if ( v17 < 0 )
  {
    v18 = 398LL;
    goto LABEL_37;
  }
  v29 = (BYTE *)off_180335A60[v2];
  v30 = -1LL;
  do
    ++v30;
  while ( *(_WORD *)&v29[2 * v30] );
  if ( v30 >= 0x7FFFFFFF )
  {
    LOWORD(v17) = 534;
    goto LABEL_84;
  }
  v17 = _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
          L"KeyboardBackgroundGradientColorTop",
          1u,
          v29,
          2 * (int)v30 + 2);
  if ( v17 > 0 )
LABEL_84:
    v17 = (unsigned __int16)v17 | 0x80070000;
  if ( v17 < 0 )
  {
    v18 = 399LL;
    goto LABEL_37;
  }
  v31 = (BYTE *)(&off_180335A68)[v2];
  v32 = -1LL;
  do
    ++v32;
  while ( *(_WORD *)&v31[2 * v32] );
  if ( v32 >= 0x7FFFFFFF )
  {
    LOWORD(v17) = 534;
    goto LABEL_93;
  }
  v17 = _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
          L"KeyboardBackgroundGradientColorBottom",
          1u,
          v31,
          2 * (int)v32 + 2);
  if ( v17 > 0 )
LABEL_93:
    v17 = (unsigned __int16)v17 | 0x80070000;
  if ( v17 < 0 )
  {
    v18 = 400LL;
    goto LABEL_37;
  }
  v33 = -1LL;
  do
    ++v33;
  while ( v77[v33] );
  if ( v33 >= 0x7FFFFFFF )
  {
    LOWORD(v17) = 534;
    goto LABEL_102;
  }
  v17 = _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
          L"KeyboardBackgroundImagePath",
          1u,
          (BYTE *)v77,
          2 * (int)v33 + 2);
  if ( v17 > 0 )
LABEL_102:
    v17 = (unsigned __int16)v17 | 0x80070000;
  if ( v17 < 0 )
  {
    v18 = 401LL;
    goto LABEL_37;
  }
  v34 = (BYTE *)off_180335A50[v2];
  v35 = -1LL;
  do
    ++v35;
  while ( *(_WORD *)&v34[2 * v35] );
  if ( v35 >= 0x7FFFFFFF )
  {
    LOWORD(v17) = 534;
    goto LABEL_111;
  }
  v17 = _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
          L"KeyboardBackgroundType",
          1u,
          v34,
          2 * (int)v35 + 2);
  if ( v17 > 0 )
LABEL_111:
    v17 = (unsigned __int16)v17 | 0x80070000;
  if ( v17 < 0 )
  {
    v18 = 402LL;
    goto LABEL_37;
  }
  LODWORD(v70) = dword_180335A88[2 * v2];
  v36 = _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
          L"KeyboardBackgroundImageOpacity",
          4u,
          (BYTE *)&v70,
          4u);
  v17 = v36;
  if ( v36 > 0 )
    v17 = (unsigned __int16)v36 | 0x80070000;
  if ( v17 < 0 )
  {
    v18 = 403LL;
    goto LABEL_37;
  }
  LODWORD(v70) = v3 != 0;
  v37 = _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
          L"HasBorder",
          4u,
          (BYTE *)&v70,
          4u);
  v17 = v37;
  if ( v37 > 0 )
    v17 = (unsigned __int16)v37 | 0x80070000;
  if ( v17 < 0 )
  {
    v18 = 404LL;
    goto LABEL_37;
  }
  v38 = (BYTE *)off_180335A78[v2];
  v39 = -1LL;
  do
    ++v39;
  while ( *(_WORD *)&v38[2 * v39] );
  if ( v39 >= 0x7FFFFFFF )
  {
    LOWORD(v17) = 534;
    goto LABEL_128;
  }
  v17 = _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
          L"BorderColor",
          1u,
          v38,
          2 * (int)v39 + 2);
  if ( v17 > 0 )
LABEL_128:
    v17 = (unsigned __int16)v17 | 0x80070000;
  if ( v17 < 0 )
  {
    v18 = 405LL;
    goto LABEL_37;
  }
  v40 = (BYTE *)*((_QWORD *)&off_180335A98 + v2);
  v41 = -1LL;
  do
    ++v41;
  while ( *(_WORD *)&v40[2 * v41] );
  if ( v41 >= 0x7FFFFFFF )
  {
    LOWORD(v17) = 534;
    goto LABEL_137;
  }
  v17 = _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
          L"ThemeOverride",
          1u,
          v40,
          2 * (int)v41 + 2);
  if ( v17 > 0 )
LABEL_137:
    v17 = (unsigned __int16)v17 | 0x80070000;
  if ( v17 < 0 )
  {
    v18 = 406LL;
    goto LABEL_37;
  }
  v42 = (BYTE *)*(&off_1803363C0 + v2);
  v43 = -1LL;
  do
    ++v43;
  while ( *(_WORD *)&v42[2 * v43] );
  if ( v43 >= 0x7FFFFFFF )
  {
    LOWORD(v17) = 534;
    goto LABEL_146;
  }
  v17 = _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
          L"KeyLabelColor",
          1u,
          v42,
          2 * (int)v43 + 2);
  if ( v17 > 0 )
LABEL_146:
    v17 = (unsigned __int16)v17 | 0x80070000;
  if ( v17 < 0 )
  {
    v18 = 409LL;
    goto LABEL_37;
  }
  v44 = (BYTE *)*(&off_1803363C8 + v2);
  v45 = -1LL;
  do
    ++v45;
  while ( *(_WORD *)&v44[2 * v45] );
  if ( v45 >= 0x7FFFFFFF )
  {
    LOWORD(v17) = 534;
    goto LABEL_155;
  }
  v17 = _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
          L"SuggestionTextColor",
          1u,
          v44,
          2 * (int)v45 + 2);
  if ( v17 > 0 )
LABEL_155:
    v17 = (unsigned __int16)v17 | 0x80070000;
  if ( v17 < 0 )
  {
    v18 = 410LL;
    goto LABEL_37;
  }
  v46 = (BYTE *)*(&off_1803363D0 + v2);
  v47 = -1LL;
  do
    ++v47;
  while ( *(_WORD *)&v46[2 * v47] );
  if ( v47 >= 0x7FFFFFFF )
  {
    LOWORD(v17) = 534;
    goto LABEL_164;
  }
  v17 = _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
          L"KeyColor",
          1u,
          v46,
          2 * (int)v47 + 2);
  if ( v17 > 0 )
LABEL_164:
    v17 = (unsigned __int16)v17 | 0x80070000;
  if ( v17 < 0 )
  {
    v18 = 411LL;
    goto LABEL_37;
  }
  v48 = (BYTE *)*(&off_1803363E8 + v2);
  v49 = -1LL;
  do
    ++v49;
  while ( *(_WORD *)&v48[2 * v49] );
  if ( v49 >= 0x7FFFFFFF )
  {
    LOWORD(v17) = 534;
    goto LABEL_173;
  }
  v17 = _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
          L"KeyboardBackgroundSolidColor",
          1u,
          v48,
          2 * (int)v49 + 2);
  if ( v17 > 0 )
LABEL_173:
    v17 = (unsigned __int16)v17 | 0x80070000;
  if ( v17 < 0 )
  {
    v18 = 412LL;
    goto LABEL_37;
  }
  v50 = (BYTE *)(&off_180336410)[v2];
  v51 = -1LL;
  do
    ++v51;
  while ( *(_WORD *)&v50[2 * v51] );
  if ( v51 >= 0x7FFFFFFF )
  {
    LOWORD(v17) = 534;
    goto LABEL_182;
  }
  v17 = _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
          L"AccentColor",
          1u,
          v50,
          2 * (int)v51 + 2);
  if ( v17 > 0 )
LABEL_182:
    v17 = (unsigned __int16)v17 | 0x80070000;
  if ( v17 < 0 )
  {
    v18 = 413LL;
    goto LABEL_37;
  }
  LODWORD(v70) = dword_1803363D8[2 * v2];
  v52 = _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
          L"KeyTransparency",
          4u,
          (BYTE *)&v70,
          4u);
  v17 = v52;
  if ( v52 > 0 )
    v17 = (unsigned __int16)v52 | 0x80070000;
  if ( v17 < 0 )
  {
    v18 = 414LL;
    goto LABEL_37;
  }
  v53 = (BYTE *)off_1803363F0[v2];
  v54 = -1LL;
  do
    ++v54;
  while ( *(_WORD *)&v53[2 * v54] );
  if ( v54 >= 0x7FFFFFFF )
  {
    LOWORD(v17) = 534;
    goto LABEL_195;
  }
  v17 = _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
          L"KeyboardBackgroundGradientColorTop",
          1u,
          v53,
          2 * (int)v54 + 2);
  if ( v17 > 0 )
LABEL_195:
    v17 = (unsigned __int16)v17 | 0x80070000;
  if ( v17 < 0 )
  {
    v18 = 415LL;
    goto LABEL_37;
  }
  v55 = (BYTE *)(&off_1803363F8)[v2];
  v56 = -1LL;
  do
    ++v56;
  while ( *(_WORD *)&v55[2 * v56] );
  if ( v56 >= 0x7FFFFFFF )
  {
    LOWORD(v17) = 534;
    goto LABEL_204;
  }
  v17 = _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
          L"KeyboardBackgroundGradientColorBottom",
          1u,
          v55,
          2 * (int)v56 + 2);
  if ( v17 > 0 )
LABEL_204:
    v17 = (unsigned __int16)v17 | 0x80070000;
  if ( v17 < 0 )
  {
    v18 = 416LL;
    goto LABEL_37;
  }
  v57 = -1LL;
  do
    ++v57;
  while ( v78[v57] );
  if ( v57 >= 0x7FFFFFFF )
  {
    LOWORD(v17) = 534;
    goto LABEL_213;
  }
  v17 = _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
          L"KeyboardBackgroundImagePath",
          1u,
          (BYTE *)v78,
          2 * (int)v57 + 2);
  if ( v17 > 0 )
LABEL_213:
    v17 = (unsigned __int16)v17 | 0x80070000;
  if ( v17 < 0 )
  {
    v18 = 417LL;
    goto LABEL_37;
  }
  v58 = (BYTE *)off_1803363E0[v2];
  v59 = -1LL;
  do
    ++v59;
  while ( *(_WORD *)&v58[2 * v59] );
  if ( v59 >= 0x7FFFFFFF )
  {
    LOWORD(v17) = 534;
    goto LABEL_222;
  }
  v17 = _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
          L"KeyboardBackgroundType",
          1u,
          v58,
          2 * (int)v59 + 2);
  if ( v17 > 0 )
LABEL_222:
    v17 = (unsigned __int16)v17 | 0x80070000;
  if ( v17 < 0 )
  {
    v18 = 418LL;
    goto LABEL_37;
  }
  LODWORD(v70) = dword_180336418[2 * v2];
  v60 = _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
          L"KeyboardBackgroundImageOpacity",
          4u,
          (BYTE *)&v70,
          4u);
  v17 = v60;
  if ( v60 > 0 )
    v17 = (unsigned __int16)v60 | 0x80070000;
  if ( v17 < 0 )
  {
    v18 = 419LL;
    goto LABEL_37;
  }
  LODWORD(v70) = v3 != 0;
  v61 = _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
          L"HasBorder",
          4u,
          (BYTE *)&v70,
          4u);
  v17 = v61;
  if ( v61 > 0 )
    v17 = (unsigned __int16)v61 | 0x80070000;
  if ( v17 < 0 )
  {
    v18 = 420LL;
    goto LABEL_37;
  }
  v62 = (BYTE *)off_180336408[v2];
  v63 = -1LL;
  do
    ++v63;
  while ( *(_WORD *)&v62[2 * v63] );
  if ( v63 >= 0x7FFFFFFF )
  {
    LOWORD(v17) = 534;
    goto LABEL_239;
  }
  v17 = _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
          L"BorderColor",
          1u,
          v62,
          2 * (int)v63 + 2);
  if ( v17 > 0 )
LABEL_239:
    v17 = (unsigned __int16)v17 | 0x80070000;
  if ( v17 < 0 )
  {
    v18 = 421LL;
    goto LABEL_37;
  }
  v64 = (BYTE *)*((_QWORD *)&off_180336428 + v2);
  v65 = -1LL;
  do
    ++v65;
  while ( *(_WORD *)&v64[2 * v65] );
  if ( v65 >= 0x7FFFFFFF )
  {
    LOWORD(v17) = 534;
    goto LABEL_248;
  }
  v17 = _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
          L"ThemeOverride",
          1u,
          v64,
          2 * (int)v65 + 2);
  if ( v17 > 0 )
LABEL_248:
    v17 = (unsigned __int16)v17 | 0x80070000;
  if ( v17 < 0 )
  {
    v18 = 422LL;
    goto LABEL_37;
  }
  v66 = 3LL * dword_180335A8C[2 * v2];
  v67 = (BYTE *)(&off_18027C180)[3 * dword_180335A8C[2 * v2]];
  v68 = -1LL;
  do
    ++v68;
  while ( *(_WORD *)&v67[2 * v68] );
  if ( v68 >= 0x7FFFFFFF )
  {
    LOWORD(v17) = 534;
    goto LABEL_257;
  }
  v17 = _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
          L"KeyboardBackgroundImageStretchType",
          1u,
          v67,
          2 * (int)v68 + 2);
  if ( v17 > 0 )
LABEL_257:
    v17 = (unsigned __int16)v17 | 0x80070000;
  if ( v17 < 0 )
  {
    v18 = 425LL;
    goto LABEL_37;
  }
  v69 = (BYTE *)(&off_18027C180)[v66];
  do
    ++v5;
  while ( *(_WORD *)&v69[2 * v5] );
  if ( v5 >= 0x7FFFFFFF
    || (v16 = _RegSetKeyValue(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                L"KeyboardBackgroundImageStretchType",
                1u,
                v69,
                2 * (int)v5 + 2),
        v16 > 0) )
  {
    v16 = (unsigned __int16)v16 | 0x80070000;
  }
  if ( v16 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1AA,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
    (const char *)(unsigned int)v16);
  return (unsigned int)v16;
}
