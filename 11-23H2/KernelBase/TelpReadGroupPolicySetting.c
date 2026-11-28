/*
 * XREFs of TelpReadGroupPolicySetting @ 0x180167C34
 * Callers:
 *     TelpEvaluateWithoutLicenseCheck @ 0x1801675A8 (TelpEvaluateWithoutLicenseCheck.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TelpReadRegistryDword @ 0x1801676A4 (TelpReadRegistryDword.c)
 *     TelpReadUsersPolicySetting @ 0x180167EC8 (TelpReadUsersPolicySetting.c)
 */

__int64 __fastcall TelpReadGroupPolicySetting(_DWORD *a1, int *a2)
{
  char v4; // di
  LSTATUS v5; // eax
  int v6; // ebx
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int pvData; // [rsp+40h] [rbp+8h] BYREF
  int v11; // [rsp+50h] [rbp+18h] BYREF
  int v12; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 1;
  pvData = 3;
  v4 = 1;
  v5 = TelpReadRegistryDword(
         &pvData,
         HKEY_LOCAL_MACHINE,
         L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
         L"AllowTelemetry");
  v6 = v5;
  if ( v5 == -2147024894 )
  {
    v4 = 0;
  }
  else if ( v5 < 0 )
  {
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3DD,
      (int)"onecore\\base\\telemetry\\permission\\lib\\telemetrypermission.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v11 = 1;
  v12 = 3;
  v6 = TelpReadUsersPolicySetting(&v11, &v12, L"AllowTelemetry");
  if ( v6 < 0 && v11 )
    goto LABEL_6;
  if ( v4 || v11 )
  {
    v7 = v12;
    if ( pvData < v12 )
      v7 = pvData;
    *a2 = v7;
  }
  else
  {
    *a1 = 0;
  }
  return 0;
}
