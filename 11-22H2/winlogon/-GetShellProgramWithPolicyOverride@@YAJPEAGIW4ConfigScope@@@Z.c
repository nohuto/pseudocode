/*
 * XREFs of ?GetShellProgramWithPolicyOverride@@YAJPEAGIW4ConfigScope@@@Z @ 0x14007E198
 * Callers:
 *     ?RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z @ 0x140022D14 (-RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140032BB8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?B2CIsPhysicalDeviceAccessConfigured@@YA_NXZ @ 0x140046574 (-B2CIsPhysicalDeviceAccessConfigured@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_EPDA@@@details@wil@@QEAA_NXZ @ 0x14004C108 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_EPDA@@@details@wil@@QEAA_NXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140078D50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetOverrideShellProgramPolicyValue@@YA?AW4KnownShellPrograms@@XZ @ 0x14007E0BC (-GetOverrideShellProgramPolicyValue@@YA-AW4KnownShellPrograms@@XZ.c)
 *     ?GetShellNameFromOverrideShellProgramPolicy@@YAPEBGW4KnownShellPrograms@@@Z @ 0x14007E100 (-GetShellNameFromOverrideShellProgramPolicy@@YAPEBGW4KnownShellPrograms@@@Z.c)
 *     ?GetShellNameFromRegistry@@YAJPEAGIW4ConfigScope@@@Z @ 0x14007E120 (-GetShellNameFromRegistry@@YAJPEAGIW4ConfigScope@@@Z.c)
 */

__int64 __fastcall GetShellProgramWithPolicyOverride(void *a1)
{
  int ShellNameFromRegistry; // ebx
  __int64 v3; // rdx
  int OverrideShellProgramPolicyValue; // eax
  size_t *ShellNameFromOverrideShellProgramPolicy; // rax
  int v7; // eax
  size_t *v8; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_EPDA>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_EPDA>::GetImpl'::`2'::impl) )
  {
    if ( B2CIsPhysicalDeviceAccessConfigured() )
    {
      ShellNameFromRegistry = GetShellNameFromRegistry(a1);
      if ( ShellNameFromRegistry < 0 )
      {
        v3 = 191LL;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v3,
          (int)"onecoreuap\\internal\\shell\\inc\\ShellProgramConfiguration.h",
          (const char *)(unsigned int)ShellNameFromRegistry);
        return (unsigned int)ShellNameFromRegistry;
      }
    }
    else
    {
      OverrideShellProgramPolicyValue = GetOverrideShellProgramPolicyValue();
      if ( OverrideShellProgramPolicyValue )
      {
        ShellNameFromOverrideShellProgramPolicy = (size_t *)GetShellNameFromOverrideShellProgramPolicy(OverrideShellProgramPolicyValue);
        ShellNameFromRegistry = StringCchCopyW(
                                  (unsigned __int16 *)a1,
                                  0x104uLL,
                                  ShellNameFromOverrideShellProgramPolicy);
        if ( ShellNameFromRegistry < 0 )
        {
          v3 = 199LL;
          goto LABEL_5;
        }
      }
      else
      {
        ShellNameFromRegistry = GetShellNameFromRegistry(a1);
        if ( ShellNameFromRegistry < 0 )
        {
          v3 = 203LL;
          goto LABEL_5;
        }
      }
    }
  }
  else
  {
    v7 = GetOverrideShellProgramPolicyValue();
    if ( v7 )
    {
      v8 = (size_t *)GetShellNameFromOverrideShellProgramPolicy(v7);
      ShellNameFromRegistry = StringCchCopyW((unsigned __int16 *)a1, 0x104uLL, v8);
      if ( ShellNameFromRegistry < 0 )
      {
        v3 = 213LL;
        goto LABEL_5;
      }
    }
    else
    {
      ShellNameFromRegistry = GetShellNameFromRegistry(a1);
      if ( ShellNameFromRegistry < 0 )
      {
        v3 = 217LL;
        goto LABEL_5;
      }
    }
  }
  return 0LL;
}
