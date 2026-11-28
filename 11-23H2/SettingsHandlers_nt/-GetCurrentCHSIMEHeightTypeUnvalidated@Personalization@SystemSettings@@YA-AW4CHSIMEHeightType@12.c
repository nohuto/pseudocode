/*
 * XREFs of ?GetCurrentCHSIMEHeightTypeUnvalidated@Personalization@SystemSettings@@YA?AW4CHSIMEHeightType@12@XZ @ 0x18018D1E0
 * Callers:
 *     ?GetValue@TextInput_InputMethodEditor_Height@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801698D0 (-GetValue@TextInput_InputMethodEditor_Height@Personalization@SystemSettings@@UEAAJPEAPEAUIInspec.c)
 *     ?GetValue@TextInput_CustomTheme_CHSIME_Height@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180176C50 (-GetValue@TextInput_CustomTheme_CHSIME_Height@Personalization@SystemSettings@@UEAAJPEAPEAUIInspe.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 */

__int64 SystemSettings::Personalization::GetCurrentCHSIMEHeightTypeUnvalidated()
{
  unsigned int v0; // ebx
  LSTATUS ValueW; // eax
  bool v2; // sf
  unsigned int v3; // edx
  wchar_t **v4; // rax
  unsigned __int16 *v5; // rcx
  int v6; // r10d
  int v7; // r8d
  DWORD pcbData[4]; // [rsp+40h] [rbp-238h] BYREF
  _WORD pvData[264]; // [rsp+50h] [rbp-228h] BYREF

  v0 = 0;
  memset_0(pvData, 0, 0x208uLL);
  pcbData[0] = 520;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\TabletTip\\1.7",
             L"ChineseSimplifiedImeHeightType",
             2u,
             0LL,
             pvData,
             pcbData);
  v2 = ValueW < 0;
  if ( ValueW )
  {
    pvData[0] = 0;
    if ( ValueW > 0 )
      v2 = 1;
  }
  if ( !v2 )
  {
    v3 = 0;
    v4 = off_1802B0778;
    while ( 1 )
    {
      v5 = pvData;
      do
      {
        v6 = *(unsigned __int16 *)((char *)v5 + (char *)*v4 - (char *)pvData);
        v7 = *v5 - v6;
        if ( v7 )
          break;
        ++v5;
      }
      while ( v6 );
      if ( !v7 )
        break;
      ++v3;
      v4 += 2;
      if ( (__int64)v4 >= (__int64)off_1802B07B8 )
        return v0;
    }
    return v3;
  }
  return v0;
}
