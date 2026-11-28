/*
 * XREFs of TelpEvaluateWithoutLicenseCheck @ 0x180286E54
 * Callers:
 *     ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180053C78 (-DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV-$ba.c)
 *     TelEvaluateActiveSettingAuthority @ 0x18015E15C (TelEvaluateActiveSettingAuthority.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TelpReadGroupPolicySetting @ 0x1800F1170 (TelpReadGroupPolicySetting.c)
 *     TelpReadMdmSetting @ 0x1800F12C8 (TelpReadMdmSetting.c)
 *     TelpReadEnterpriseGovSetting @ 0x180287938 (TelpReadEnterpriseGovSetting.c)
 *     TelpReadLocalSetting @ 0x180287A98 (TelpReadLocalSetting.c)
 */

__int64 __fastcall TelpEvaluateWithoutLicenseCheck(int *a1, _DWORD *a2)
{
  int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  int Data; // [rsp+50h] [rbp+20h] BYREF
  ULONG ResultDataSize; // [rsp+60h] [rbp+30h] BYREF

  if ( a1 )
  {
    ResultDataSize = 1;
    v5 = TelpReadEnterpriseGovSetting(&ResultDataSize, a1);
    if ( ResultDataSize )
    {
      if ( a2 )
        *a2 = 3;
    }
    else
    {
      Data = 1;
      v5 = TelpReadGroupPolicySetting(&Data, a1);
      if ( Data )
      {
        if ( a2 )
          *a2 = 0;
      }
      else
      {
        v5 = TelpReadMdmSetting(&Data, a1);
        if ( Data )
        {
          if ( a2 )
            *a2 = 1;
        }
        else
        {
          if ( a2 )
            *a2 = 2;
          v5 = TelpReadLocalSetting(&ResultDataSize, a1);
          if ( !ResultDataSize )
          {
            Data = 1;
            ResultDataSize = 4;
            NtQueryLicenseValue(&stru_1803FB350, 0LL, &Data, 4u, &ResultDataSize);
            *a1 = Data;
          }
        }
      }
    }
    if ( v5 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x56D,
        (int)"onecore\\base\\telemetry\\permission\\lib\\telemetrypermission.cpp",
        (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x536,
      (int)"onecore\\base\\telemetry\\permission\\lib\\telemetrypermission.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
