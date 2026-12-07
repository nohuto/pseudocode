/*
 * XREFs of PopulateEnergyEstimationModel
 * Callers:
 *     ProcLibGlobalInit
 * Callees:
 *     __security_check_cookie
 *     GetRegistryDwordValueNoDefault
 *     memset
 *     ProcLibTraceInvalidPowerCurve
 *     ReadEnergyEquation
 *     ReadPowerCurve
 *     RtlStringCchPrintfW
 */

NTSTATUS __fastcall PopulateEnergyEstimationModel(unsigned __int8 a1, int *a2)
{
  int v3; // edi
  char v4; // r11
  unsigned int v5; // edx
  unsigned int i; // r8d
  unsigned int v7; // r10d
  unsigned int v8; // r9d
  unsigned int v9; // r9d
  int v10; // edx
  NTSTATUS result; // eax
  int v12; // ecx
  int v13; // [rsp+20h] [rbp-1B8h]
  int v14[4]; // [rsp+30h] [rbp-1A8h] BYREF
  wchar_t pszDest[192]; // [rsp+40h] [rbp-198h] BYREF

  v14[0] = 0;
  v3 = a1;
  memset(a2, 0, 0x100uLL);
  ReadEnergyEquation(v3, (__int64)a2);
  if ( (int)ReadPowerCurve(v3, (__int64)a2) >= 0 )
  {
    v4 = 0;
    v5 = ((unsigned int)a2[1] >> 1) & 0x7F;
    if ( v5 >= 2 && (unsigned __int8)a2[v5 + 1] <= 0x64u && (a2[2] & 0xFFFFFF00) <= 0x3E8000 )
    {
      for ( i = 1; i < v5; ++i )
      {
        v7 = a2[i + 1];
        v8 = a2[i + 2];
        if ( (unsigned __int8)v8 <= (unsigned __int8)v7 )
        {
          goto LABEL_12;
        }
        v9 = v8 >> 8;
        if ( v9 < v7 >> 8 || v9 > 0x3E80 )
        {
          goto LABEL_12;
        }
      }
      v4 = 1;
    }
LABEL_12:
    v10 = a2[1];
    if ( v4 )
    {
      a2[1] = v10 | 1;
    }
    else
    {
      ProcLibTraceInvalidPowerCurve(v3, (unsigned __int8)v10 >> 1, a2 + 2);
    }
  }
  v13 = v3;
  result = RtlStringCchPrintfW(
             pszDest,
             0xC0uLL,
             L"%s\\EfficiencyClass\\%d",
             L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Power\\EnergyEstimation\\CPU",
             v13);
  if ( result < 0
    || (result = GetRegistryDwordValueNoDefault(pszDest, L"PowerEnvelope", v14), result < 0)
    || (v12 = v14[0], result = v14[0] - 1, (unsigned int)(v14[0] - 1) > 0x3E7F) )
  {
    v12 = 750;
  }
  *a2 = v12;
  return result;
}
