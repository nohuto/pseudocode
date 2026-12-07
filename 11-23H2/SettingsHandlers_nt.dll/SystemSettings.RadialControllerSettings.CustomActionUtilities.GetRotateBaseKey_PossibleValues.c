/*
 * XREFs of ?GetRotateBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     ?GetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?_Tidy@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXXZ
 *     ?GetBaseKey_PossibleValues_ResourceVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAEAV?$vector@PEBGV?$allocator@PEBG@std@@@std@@@Z
 *     ?GetPossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJQEAPEBGHPEAPEAUIInspectable@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateBaseKey_PossibleValues(
        struct IInspectable **a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int BaseKey_PossibleValues_ResourceVector; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  unsigned __int16 **v9[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a1 = 0LL;
  memset(v9, 0, 24);
  BaseKey_PossibleValues_ResourceVector = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetBaseKey_PossibleValues_ResourceVector(
                                            (__int64)v9,
                                            a2,
                                            a3,
                                            a4);
  v6 = BaseKey_PossibleValues_ResourceVector;
  if ( BaseKey_PossibleValues_ResourceVector >= 0 )
  {
    BaseKey_PossibleValues_ResourceVector = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetPossibleValues(
                                              (const unsigned __int16 **const)v9[0],
                                              v9[1] - v9[0],
                                              a1);
    v6 = BaseKey_PossibleValues_ResourceVector;
    if ( BaseKey_PossibleValues_ResourceVector >= 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 291LL;
  }
  else
  {
    v7 = 289LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
    (const char *)(unsigned int)BaseKey_PossibleValues_ResourceVector);
LABEL_7:
  std::vector<void *>::_Tidy((__int64)v9);
  return v6;
}
