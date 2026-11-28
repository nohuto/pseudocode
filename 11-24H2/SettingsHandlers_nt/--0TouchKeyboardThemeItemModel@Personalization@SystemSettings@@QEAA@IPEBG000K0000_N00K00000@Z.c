/*
 * XREFs of ??0TouchKeyboardThemeItemModel@Personalization@SystemSettings@@QEAA@IPEBG000K0000_N00K00000@Z @ 0x18003C1C0
 * Callers:
 *     ?GetSettingsCollection@TextInput_ThemeList@Personalization@SystemSettings@@MEAAJXZ @ 0x1801C4FD0 (-GetSettingsCollection@TextInput_ThemeList@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

SystemSettings::Personalization::TouchKeyboardThemeItemModel *__fastcall SystemSettings::Personalization::TouchKeyboardThemeItemModel::TouchKeyboardThemeItemModel(
        SystemSettings::Personalization::TouchKeyboardThemeItemModel *this,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6,
        unsigned int a7,
        const unsigned __int16 *a8,
        const unsigned __int16 *a9,
        const unsigned __int16 *a10,
        const unsigned __int16 *a11,
        bool a12,
        const unsigned __int16 *a13,
        const unsigned __int16 *a14,
        unsigned int a15,
        const unsigned __int16 *a16,
        const unsigned __int16 *a17,
        const unsigned __int16 *a18,
        const unsigned __int16 *a19,
        const unsigned __int16 *a20)
{
  wchar_t **v20; // rbx
  __int64 v23; // rax
  int v24; // edi
  const unsigned __int16 *v25; // rcx
  int v26; // edx
  int v27; // r8d
  int v28; // edx

  v20 = &off_1802DD640;
  *((_QWORD *)this + 3) = a5;
  *((_QWORD *)this + 4) = a6;
  *((_DWORD *)this + 10) = a7;
  *((_QWORD *)this + 6) = a8;
  *((_QWORD *)this + 7) = a9;
  *((_QWORD *)this + 8) = a10;
  *((_QWORD *)this + 9) = a11;
  *((_QWORD *)this + 10) = a13;
  *((_QWORD *)this + 11) = a14;
  *((_DWORD *)this + 24) = a15;
  *((_QWORD *)this + 13) = a17;
  *((_QWORD *)this + 14) = a18;
  *((_QWORD *)this + 15) = a19;
  *((_QWORD *)this + 16) = a20;
  *((_BYTE *)this + 136) = a12;
  v23 = 0LL;
  v24 = 0;
  *(_DWORD *)this = a2;
  *((_QWORD *)this + 1) = a3;
  *((_QWORD *)this + 2) = a4;
  *((_BYTE *)this + 138) = 0;
  while ( (__int64)v20 < (__int64)&off_1802DD688 )
  {
    v25 = a16;
    do
    {
      v26 = *(const unsigned __int16 *)((char *)v25 + (char *)*v20 - (char *)a16);
      v27 = *v25 - v26;
      if ( v27 )
        break;
      ++v25;
    }
    while ( v26 );
    if ( !v27 )
    {
      *((_DWORD *)this + 25) = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames
                               + 6 * v24);
      goto LABEL_9;
    }
    ++v24;
    v20 += 3;
  }
  do
  {
LABEL_9:
    v28 = a3[v23] - aCustomtheme[v23];
    if ( v28 )
      break;
    v28 = a3[v23 + 1] - aCustomtheme[v23 + 1];
    if ( v28 )
      break;
    v23 += 2LL;
  }
  while ( v23 != 12 );
  *((_BYTE *)this + 137) = v28 == 0;
  return this;
}
