/*
 * XREFs of TelpReadGroupPolicySetting @ 0x1800F1170
 * Callers:
 *     TelpEvaluateWithoutLicenseCheck @ 0x180286E54 (TelpEvaluateWithoutLicenseCheck.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TelpReadUsersPolicySetting @ 0x1800F17B0 (TelpReadUsersPolicySetting.c)
 */

__int64 __fastcall TelpReadGroupPolicySetting(_DWORD *a1, int *a2)
{
  LSTATUS ValueW; // eax
  unsigned int v5; // ebx
  int v6; // ecx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v10; // [rsp+60h] [rbp+8h] BYREF
  DWORD v11; // [rsp+70h] [rbp+18h] BYREF
  int v12; // [rsp+78h] [rbp+20h] BYREF

  *a1 = 1;
  v10 = 3;
  v11 = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
             L"AllowTelemetry",
             0x10010u,
             0LL,
             &v10,
             &v11);
  v5 = ValueW;
  if ( ValueW > 0 )
    v5 = (unsigned __int16)ValueW | 0x80070000;
  if ( (int)(v5 + 0x80000000) >= 0 && v5 != -2147024894 )
    goto LABEL_7;
  v11 = 1;
  v12 = 3;
  v6 = TelpReadUsersPolicySetting(&v11, &v12, L"AllowTelemetry");
  if ( v6 < 0 && v11 )
  {
    v5 = v6;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F2,
      (int)"onecore\\base\\telemetry\\permission\\lib\\telemetrypermission.cpp",
      (const char *)v5);
    return v5;
  }
  if ( v5 != -2147024894 || v11 )
  {
    v8 = v12;
    if ( v10 < v12 )
      v8 = v10;
    *a2 = v8;
  }
  else
  {
    *a1 = 0;
  }
  return 0;
}
