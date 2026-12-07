/*
 * XREFs of PopulateEnergyEstimationModel
 * Callers:
 *     ProcLibGlobalInit
 * Callees:
 *     __security_check_cookie
 *     GetRegistryDwordValueNoDefault
 *     IsValidPowerCurve
 *     memset
 *     ProcLibTraceInvalidPowerCurve
 *     ReadEnergyEquation
 *     ReadPowerCurve
 *     RtlStringCchPrintfW
 */

NTSTATUS __fastcall PopulateEnergyEstimationModel(unsigned __int8 a1, int *a2)
{
  int v3; // edi
  __int64 v4; // rcx
  int v5; // r9d
  NTSTATUS result; // eax
  int v7; // ecx
  int v8; // [rsp+20h] [rbp-1B8h]
  int v9[4]; // [rsp+30h] [rbp-1A8h] BYREF
  wchar_t pszDest[192]; // [rsp+40h] [rbp-198h] BYREF

  v9[0] = 0;
  v3 = a1;
  memset(a2, 0, 0x100uLL);
  ReadEnergyEquation(v3, (__int64)a2);
  if ( (int)ReadPowerCurve(v3, (__int64)a2) >= 0 )
  {
    if ( IsValidPowerCurve(a2) )
    {
      a2[1] = v5 | 1;
    }
    else
    {
      LOBYTE(v4) = v3;
      ProcLibTraceInvalidPowerCurve(v4, (unsigned __int8)v5 >> 1, a2 + 2, (unsigned __int8)v5 >> 1);
    }
  }
  v8 = v3;
  result = RtlStringCchPrintfW(
             pszDest,
             0xC0uLL,
             L"%s\\EfficiencyClass\\%d",
             L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Power\\EnergyEstimation\\CPU",
             v8);
  if ( result < 0
    || (result = GetRegistryDwordValueNoDefault(pszDest, L"PowerEnvelope", v9), result < 0)
    || (v7 = v9[0], result = v9[0] - 1, (unsigned int)(v9[0] - 1) > 0x3E7F) )
  {
    v7 = 750;
  }
  *a2 = v7;
  return result;
}
