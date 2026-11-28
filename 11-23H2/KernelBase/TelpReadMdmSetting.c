/*
 * XREFs of TelpReadMdmSetting @ 0x180167DF8
 * Callers:
 *     TelpEvaluateWithoutLicenseCheck @ 0x1801675A8 (TelpEvaluateWithoutLicenseCheck.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TelGetNumericPolicy @ 0x180167724 (TelGetNumericPolicy.c)
 *     TelpReadUsersPolicySetting @ 0x180167EC8 (TelpReadUsersPolicySetting.c)
 */

__int64 __fastcall TelpReadMdmSetting(_DWORD *a1, int *a2)
{
  char v4; // si
  int v5; // edi
  int NumericPolicy; // ebx
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  int v10; // [rsp+50h] [rbp+30h] BYREF
  int v11; // [rsp+60h] [rbp+40h] BYREF
  int v12; // [rsp+68h] [rbp+48h] BYREF

  v11 = 0;
  v10 = 0;
  *a1 = 1;
  v4 = 1;
  v5 = 3;
  NumericPolicy = TelGetNumericPolicy((__int64)a1, &v10, &v11);
  if ( NumericPolicy < 0
    || (!v10 ? (v4 = 0) : (v5 = v11),
        (v10 = 1,
         v12 = 3,
         NumericPolicy = TelpReadUsersPolicySetting(&v10, &v12, L"AllowTelemetry_PolicyManager"),
         NumericPolicy < 0)
     && v10) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x422,
      (int)"onecore\\base\\telemetry\\permission\\lib\\telemetrypermission.cpp",
      (const char *)(unsigned int)NumericPolicy);
  }
  else
  {
    if ( v4 || v10 )
    {
      v7 = v12;
      if ( v5 < v12 )
        v7 = v5;
      *a2 = v7;
    }
    else
    {
      *a1 = 0;
    }
    return 0;
  }
  return (unsigned int)NumericPolicy;
}
