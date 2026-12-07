/*
 * XREFs of TelpReadGroupPolicySetting
 * Callers:
 *     TelGetMaximumAllowedTelemetryLevel
 *     TelpEvaluateWithoutLicenseCheck
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     TelpReadRegistryDword
 *     TelpReadUsersPolicySetting
 */

__int64 __fastcall TelpReadGroupPolicySetting(_DWORD *a1, int *a2)
{
  char v4; // di
  int v5; // eax
  __int64 v6; // r8
  int v7; // ebx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int pvData; // [rsp+40h] [rbp+8h] BYREF
  int v12; // [rsp+50h] [rbp+18h] BYREF
  int v13; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 1;
  pvData = 3;
  v4 = 1;
  v5 = TelpReadRegistryDword(
         &pvData,
         HKEY_LOCAL_MACHINE,
         L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
         L"AllowTelemetry");
  v7 = v5;
  if ( v5 == -2147024894 )
  {
    v4 = 0;
  }
  else if ( v5 < 0 )
  {
LABEL_6:
    wil::details::in1diag3::Return_Hr(retaddr, 989LL, v6, (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  v12 = 1;
  v13 = 3;
  v7 = TelpReadUsersPolicySetting(&v12, &v13, L"AllowTelemetry");
  if ( v7 < 0 && v12 )
  {
    goto LABEL_6;
  }
  if ( v4 || v12 )
  {
    v8 = v13;
    if ( pvData < v13 )
    {
      v8 = pvData;
    }
    *a2 = v8;
  }
  else
  {
    *a1 = 0;
  }
  return 0;
}
