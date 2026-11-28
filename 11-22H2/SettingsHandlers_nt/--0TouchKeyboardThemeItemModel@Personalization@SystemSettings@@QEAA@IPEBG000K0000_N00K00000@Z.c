/*
 * XREFs of ??0TouchKeyboardThemeItemModel@Personalization@SystemSettings@@QEAA@IPEBG000K0000_N00K00000@Z @ 0x180195478
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__preBakedTextInputThemeListDark__ @ 0x180007070 (SystemSettings--Personalization--_dynamic_initializer_for__preBakedTextInputThemeListDark__.c)
 *     SystemSettings::Personalization::_dynamic_initializer_for__preBakedTextInputThemeListLight__ @ 0x180007A20 (SystemSettings--Personalization--_dynamic_initializer_for__preBakedTextInputThemeListLight__.c)
 * Callees:
 *     wcscmp_0 @ 0x18025BC24 (wcscmp_0.c)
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
  int v21; // r10d
  wchar_t **v22; // rcx
  const unsigned __int16 *v23; // rax
  int v24; // r9d
  int v25; // edx

  *((_QWORD *)this + 3) = a5;
  *((_QWORD *)this + 4) = a6;
  v21 = 0;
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
  *(_DWORD *)this = a2;
  *((_QWORD *)this + 1) = a3;
  *((_QWORD *)this + 2) = a4;
  v22 = &off_1802B0730;
  while ( 1 )
  {
    v23 = a16;
    do
    {
      v24 = *(const unsigned __int16 *)((char *)v23 + (char *)*v22 - (char *)a16);
      v25 = *v23 - v24;
      if ( v25 )
        break;
      ++v23;
    }
    while ( v24 );
    if ( !v25 )
      break;
    ++v21;
    v22 += 3;
    if ( (__int64)v22 >= (__int64)off_1802B0778 )
      goto LABEL_9;
  }
  *((_DWORD *)this + 25) = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames
                           + 6 * v21);
LABEL_9:
  *((_BYTE *)this + 137) = wcscmp_0(a3, L"CustomTheme") == 0;
  return this;
}
