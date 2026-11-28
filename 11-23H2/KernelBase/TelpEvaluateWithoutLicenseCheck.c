/*
 * XREFs of TelpEvaluateWithoutLicenseCheck @ 0x1801675A8
 * Callers:
 *     CeipIsOptedIn @ 0x18012B8B0 (CeipIsOptedIn.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TelpReadEnterpriseGovSetting @ 0x180167ADC (TelpReadEnterpriseGovSetting.c)
 *     TelpReadGroupPolicySetting @ 0x180167C34 (TelpReadGroupPolicySetting.c)
 *     TelpReadLocalSetting @ 0x180167D10 (TelpReadLocalSetting.c)
 *     TelpReadMdmSetting @ 0x180167DF8 (TelpReadMdmSetting.c)
 */

__int64 __fastcall TelpEvaluateWithoutLicenseCheck(_DWORD *a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  ULONG ResultDataSize; // [rsp+40h] [rbp+10h] BYREF
  __int64 Data; // [rsp+48h] [rbp+18h] BYREF

  Data = a2;
  if ( !a1 )
  {
    v3 = -2147024809;
    v4 = 1313LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"onecore\\base\\telemetry\\permission\\lib\\telemetrypermission.cpp",
      (const char *)v3);
    return v3;
  }
  ResultDataSize = 1;
  v3 = TelpReadEnterpriseGovSetting(&ResultDataSize, a1);
  if ( !ResultDataSize )
  {
    LODWORD(Data) = 1;
    v3 = TelpReadGroupPolicySetting(&Data, a1);
    if ( !(_DWORD)Data )
    {
      v3 = TelpReadMdmSetting(&Data, a1);
      if ( !(_DWORD)Data )
      {
        v3 = TelpReadLocalSetting(&ResultDataSize, a1);
        if ( !ResultDataSize )
        {
          LODWORD(Data) = 1;
          ResultDataSize = 4;
          NtQueryLicenseValue(&stru_1803752D8, 0LL, &Data, 4u, &ResultDataSize);
          *a1 = Data;
        }
      }
    }
  }
  if ( (v3 & 0x80000000) != 0 )
  {
    v4 = 1368LL;
    goto LABEL_10;
  }
  return v3;
}
