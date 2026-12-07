/*
 * XREFs of CortanaHelpers::AllowCortanaAboveLock
 * Callers:
 *     ?IsShowOrToggleBlocked@XamlLauncherState@@AEBA_NXZ
 *     ?OnWindowSizeChangeHandled@CortanaDesktopExperienceView@@AEAAJXZ
 *     ?Show@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z
 *     ?ShowSearchFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@W4DismissStartShowSearchOptions@@@Z
 *     ?Toggle@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsPPIEdition@@YA_NXZ
 *     CortanaHelpers::AllowCortanaAboveLockByEnterprisePolicy
 */

char CortanaHelpers::AllowCortanaAboveLock()
{
  int v0; // ebx
  unsigned __int32 ValueW; // eax
  char v2; // cl
  const char *v3; // r9
  bool v4; // zf
  bool v5; // sf
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int pvData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pdwType; // [rsp+58h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp+18h] BYREF

  if ( !IsPPIEdition() && CortanaHelpers::AllowCortanaAboveLockByEnterprisePolicy() )
  {
    pcbData = 4;
    v0 = 0;
    pdwType = 0;
    ValueW = RegGetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Speech_OneCore\\Preferences",
               L"VoiceActivationEnableAboveLockscreen",
               0x10000012u,
               &pdwType,
               &pvData,
               &pcbData);
    v2 = 1;
    v3 = (const char *)ValueW;
    if ( ValueW )
    {
      if ( ValueW != 234 )
      {
LABEL_11:
        v5 = (int)v3 < 0;
        if ( (int)v3 <= 0 )
        {
          goto LABEL_13;
        }
        goto LABEL_12;
      }
      LOWORD(v3) = 13;
    }
    else
    {
      LOWORD(v3) = 13;
      if ( pdwType == 4 )
      {
        if ( pvData <= 1 )
        {
          v3 = 0LL;
          v4 = pvData == 1;
LABEL_10:
          LOBYTE(v0) = v4;
          goto LABEL_11;
        }
      }
      else if ( pcbData == 4 && (unsigned __int16)(pvData - 48) <= 1u )
      {
        v3 = 0LL;
        v4 = (_WORD)pvData == 49;
        goto LABEL_10;
      }
    }
LABEL_12:
    v3 = (const char *)((unsigned __int16)v3 | 0x80070000);
    v5 = (int)v3 < 0;
LABEL_13:
    if ( v5 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        43LL,
        (__int64)"desktop\\internal\\shell\\inc\\private\\CortanaHelpers.h",
        v3);
    }
    else if ( v0 )
    {
      return v2;
    }
    return 0;
  }
  return 0;
}
