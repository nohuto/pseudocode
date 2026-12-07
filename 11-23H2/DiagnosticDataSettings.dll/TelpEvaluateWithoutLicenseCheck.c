/*
 * XREFs of TelpEvaluateWithoutLicenseCheck
 * Callers:
 *     TelEvaluateActiveSettingAuthority
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     TelpReadEnterpriseGovSetting
 *     TelpReadGroupPolicySetting
 *     TelpReadLocalSetting
 *     TelpReadMdmSetting
 */

__int64 __fastcall TelpEvaluateWithoutLicenseCheck(int *a1, _DWORD *a2, __int64 a3)
{
  int v6; // edi
  __int64 v7; // r8
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  int Data; // [rsp+50h] [rbp+20h] BYREF
  ULONG ResultDataSize; // [rsp+60h] [rbp+30h] BYREF

  if ( a1 )
  {
    ResultDataSize = 1;
    v6 = TelpReadEnterpriseGovSetting(&ResultDataSize, a1);
    if ( ResultDataSize )
    {
      if ( a2 )
      {
        *a2 = 3;
      }
    }
    else
    {
      Data = 1;
      v6 = TelpReadGroupPolicySetting(&Data, a1);
      if ( Data )
      {
        if ( a2 )
        {
          *a2 = 0;
        }
      }
      else
      {
        v6 = TelpReadMdmSetting(&Data, a1);
        if ( Data )
        {
          if ( a2 )
          {
            *a2 = 1;
          }
        }
        else
        {
          if ( a2 )
          {
            *a2 = 2;
          }
          v6 = TelpReadLocalSetting(&ResultDataSize, a1);
          if ( !ResultDataSize )
          {
            Data = 1;
            ResultDataSize = 4;
            NtQueryLicenseValue(&stru_180009020, 0LL, &Data, 4u, &ResultDataSize);
            *a1 = Data;
          }
        }
      }
    }
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 1368LL, v7, (const char *)(unsigned int)v6);
    }
    return (unsigned int)v6;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 1313LL, a3, (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
