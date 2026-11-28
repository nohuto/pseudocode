/*
 * XREFs of ?GetUserAcceptedPrivacyPolicy@Settings@SpeechPlatform@@YAJPEAUHKEY__@@PEBGPEA_N2@Z @ 0x1800C0350
 * Callers:
 *     ?GetUserAcceptedPrivacyPolicy@Settings@SpeechPlatform@@YAJPEA_N0@Z @ 0x1800C0464 (-GetUserAcceptedPrivacyPolicy@Settings@SpeechPlatform@@YAJPEA_N0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SpeechPlatform::Settings::GetUserAcceptedPrivacyPolicy(
        SpeechPlatform::Settings *this,
        const WCHAR *a2,
        unsigned __int16 *a3,
        bool *a4)
{
  LSTATUS ValueW; // eax
  unsigned int v7; // ecx
  PWSTR v8; // rax
  int v9; // eax
  int pvData; // [rsp+60h] [rbp+18h] BYREF
  bool *pcbData; // [rsp+68h] [rbp+20h] BYREF

  pcbData = a4;
  if ( !a3 )
    return 2147500035LL;
  *(_BYTE *)a3 = 0;
  LODWORD(pcbData) = 4;
  ValueW = RegGetValueW((HKEY)this, a2, L"AcceptedPrivacyPolicy", 0x10010u, 0LL, &pvData, (LPDWORD)&pcbData);
  v7 = ValueW;
  if ( ValueW > 0 )
    v7 = (unsigned __int16)ValueW | 0x80070000;
  if ( (v7 & 0x80000000) == 0 )
  {
LABEL_10:
    *(_BYTE *)a3 = pvData != 0;
    return v7;
  }
  if ( v7 == -2147024894 )
  {
    v8 = StrChrW(L"CURRENT_USER\\SOFTWARE\\Microsoft\\Personalization\\Settings", 92);
    LODWORD(pcbData) = 4;
    v9 = RegGetValueW(HKEY_LOCAL_MACHINE, v8 + 1, L"AcceptedPrivacyPolicy", 0x10010u, 0LL, &pvData, (LPDWORD)&pcbData);
    if ( v9 > 0 )
      v9 = (unsigned __int16)v9 | 0x80070000;
    v7 = v9;
    if ( v9 < 0 )
    {
      if ( v9 == -2147024894 )
      {
        *(_BYTE *)a3 = 0;
        return 0;
      }
      return v7;
    }
    goto LABEL_10;
  }
  return v7;
}
