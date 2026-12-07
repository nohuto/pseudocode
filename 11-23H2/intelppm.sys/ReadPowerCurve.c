/*
 * XREFs of ReadPowerCurve
 * Callers:
 *     PopulateEnergyEstimationModel
 * Callees:
 *     __security_check_cookie
 *     GetRegistryDwordValueNoDefault
 *     RtlStringCchPrintfW
 *     RtlStringCopyWorkerW
 */

__int64 __fastcall ReadPowerCurve(unsigned __int8 a1, __int64 a2)
{
  NTSTATUS RegistryDwordValueNoDefault; // edx
  size_t *v4; // r8
  unsigned int v5; // eax
  _BYTE *v6; // rdi
  unsigned int i; // esi
  size_t cchToCopy; // [rsp+20h] [rbp-E0h]
  size_t cchToCopya; // [rsp+20h] [rbp-E0h]
  unsigned int v11; // [rsp+30h] [rbp-D0h] BYREF
  int v12; // [rsp+34h] [rbp-CCh] BYREF
  int v13; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t pszDest[192]; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t v15[192]; // [rsp+1C0h] [rbp+C0h] BYREF

  v12 = 0;
  v11 = 0;
  v13 = 0;
  LODWORD(cchToCopy) = a1;
  RegistryDwordValueNoDefault = RtlStringCchPrintfW(
                                  pszDest,
                                  0xC0uLL,
                                  L"%s\\EfficiencyClass\\%d\\PowerCurve",
                                  L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Power\\EnergyEstimation\\CPU");
  if ( RegistryDwordValueNoDefault < 0 )
  {
    goto LABEL_15;
  }
  RegistryDwordValueNoDefault = GetRegistryDwordValueNoDefault(pszDest, L"PointCount", &v11);
  if ( RegistryDwordValueNoDefault < 0 )
  {
    goto LABEL_15;
  }
  if ( !v11 )
  {
    RegistryDwordValueNoDefault = STATUS_END_OF_FILE;
    goto LABEL_15;
  }
  if ( v11 > 8 )
  {
    RegistryDwordValueNoDefault = STATUS_BUFFER_OVERFLOW;
    goto LABEL_15;
  }
  RegistryDwordValueNoDefault = RtlStringCopyWorkerW(v15, 0xC0uLL, v4, pszDest, cchToCopy);
  if ( RegistryDwordValueNoDefault < 0 )
  {
LABEL_15:
    *(_DWORD *)(a2 + 4) &= 0xFFFFFF01;
    *(_OWORD *)(a2 + 8) = 0LL;
    *(_OWORD *)(a2 + 24) = 0LL;
    return (unsigned int)RegistryDwordValueNoDefault;
  }
  v5 = v11;
  v6 = (_BYTE *)(a2 + 8);
  for ( i = 0; i < v5; v6 += 4 )
  {
    LODWORD(cchToCopya) = i;
    RegistryDwordValueNoDefault = RtlStringCchPrintfW(pszDest, 0xC0uLL, L"%s\\%d", v15, cchToCopya);
    if ( RegistryDwordValueNoDefault < 0 )
    {
      goto LABEL_15;
    }
    RegistryDwordValueNoDefault = GetRegistryDwordValueNoDefault(pszDest, L"FrequencyPercent", &v12);
    if ( RegistryDwordValueNoDefault < 0 )
    {
      goto LABEL_15;
    }
    *v6 = v12;
    RegistryDwordValueNoDefault = GetRegistryDwordValueNoDefault(pszDest, L"PowerEnvelope", &v13);
    if ( RegistryDwordValueNoDefault < 0 )
    {
      goto LABEL_15;
    }
    ++i;
    v5 = v11;
    *(_DWORD *)v6 = (v13 << 8) | (unsigned __int8)*(_DWORD *)v6;
  }
  *(_DWORD *)(a2 + 4) ^= (*(_DWORD *)(a2 + 4) ^ (2 * v5)) & 0xFE;
  return (unsigned int)RegistryDwordValueNoDefault;
}
