/*
 * XREFs of ?isDarkModeEnabled@CSharePickerExperienceManager@@AEAA_NXZ @ 0x1800B97A0
 * Callers:
 *     ?PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUHWND__@@@Z @ 0x1800B5104 (-PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Inte.c)
 * Callees:
 *     <none>
 */

char __fastcall CSharePickerExperienceManager::isDarkModeEnabled(CSharePickerExperienceManager *this)
{
  char v1; // bl
  LSTATUS ValueW; // eax
  bool v3; // dl
  signed int v4; // r8d
  DWORD v6; // [rsp+50h] [rbp+8h] BYREF
  int v7; // [rsp+54h] [rbp+Ch]
  DWORD v8; // [rsp+58h] [rbp+10h] BYREF
  unsigned int v9; // [rsp+60h] [rbp+18h] BYREF

  v7 = HIDWORD(this);
  v8 = 4;
  v1 = 0;
  v6 = 0;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
             L"AppsUseLightTheme",
             0x10000012u,
             &v6,
             &v9,
             &v8);
  v3 = 1;
  v4 = ValueW;
  if ( !ValueW )
  {
    v4 = 13;
    if ( v6 == 4 )
    {
      if ( v9 > 1 )
        goto LABEL_10;
      v3 = v9 != 1;
      goto LABEL_9;
    }
    if ( v8 == 4 && ((_WORD)v9 == 48 || (_WORD)v9 == 49) )
    {
      v3 = (_WORD)v9 != 49;
LABEL_9:
      v4 = 0;
    }
LABEL_10:
    if ( v4 <= 0 )
      goto LABEL_12;
    goto LABEL_11;
  }
  if ( ValueW != 234 )
    goto LABEL_10;
  LOWORD(v4) = 13;
LABEL_11:
  v4 = (unsigned __int16)v4 | 0x80070000;
LABEL_12:
  if ( v4 >= 0 )
    return v3;
  return v1;
}
