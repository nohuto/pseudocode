/*
 * XREFs of RtlpMuiRegLoadRegistryInfo
 * Callers:
 *     RtlpMuiRegCreateKernelRegistryInfo
 * Callees:
 *     _RtlpMuiRegLoadInstalled
 *     DbgPrint
 *     RtlpLoadLanguageConfigList
 *     RtlpMuiRegFreeRegistryInfo
 *     RtlpMuiRegLoadLicInformation
 */

int __fastcall RtlpMuiRegLoadRegistryInfo(__int64 a1)
{
  int LicInformation; // eax
  int result; // eax
  int v4; // ecx
  void *v5; // rcx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  if ( !a1 )
  {
    return -1073741811;
  }
  LicInformation = RtlpMuiRegLoadLicInformation(a1);
  if ( LicInformation < 0 )
  {
    DbgPrint("*** RtlpMuiRegLoadLicInformation failed with status %x", LicInformation);
  }
  result = RtlpMuiRegLoadInstalled(a1);
  if ( result >= 0 )
  {
    RtlpMuiRegFreeRegistryInfo(a1, 4u);
    result = RtlpLoadLanguageConfigList(v4, &v6, a1);
    if ( result >= 0 )
    {
      v5 = v6;
      if ( v6 )
      {
        *(_DWORD *)a1 |= 4u;
        *(_QWORD *)(a1 + 40) = v5;
      }
    }
  }
  return result;
}
