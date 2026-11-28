/*
 * XREFs of ?IsPreReleaseExperience@ExperienceManagerUtils@@YA_NXZ @ 0x1800178E8
 * Callers:
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x1800178A0 (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ @ 0x180019D10 (-PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ.c)
 *     ?get_HostAppPackageFamilyName@CSharePickerExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802452B0 (-get_HostAppPackageFamilyName@CSharePickerExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall ExperienceManagerUtils::IsPreReleaseExperience(ExperienceManagerUtils *this)
{
  int v1; // eax
  char v2; // bl
  int v4; // eax
  bool v5; // zf
  unsigned int pvData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pdwType; // [rsp+58h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp+18h] BYREF

  v1 = dword_18054BF18;
  v2 = 1;
  if ( !dword_18054BF18 )
  {
    pdwType = 0;
    pcbData = 4;
    if ( RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
           L"PrereleaseExperience",
           0x10000012u,
           &pdwType,
           &pvData,
           &pcbData) )
    {
      goto LABEL_8;
    }
    if ( pdwType == 4 )
    {
      if ( pvData > 1 )
      {
LABEL_8:
        v1 = 2;
        dword_18054BF18 = 2;
        goto LABEL_2;
      }
      v4 = 0;
      v5 = pvData == 1;
    }
    else
    {
      if ( pcbData != 4 || (unsigned __int16)(pvData - 48) > 1u )
        goto LABEL_8;
      v4 = 0;
      v5 = (_WORD)pvData == 49;
    }
    LOBYTE(v4) = v5;
    if ( v4 )
    {
      dword_18054BF18 = 1;
      return v2;
    }
    goto LABEL_8;
  }
LABEL_2:
  if ( v1 != 1 )
    return 0;
  return v2;
}
