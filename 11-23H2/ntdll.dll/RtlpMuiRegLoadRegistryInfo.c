/*
 * XREFs of RtlpMuiRegLoadRegistryInfo
 * Callers:
 *     RtlpMuiRegCreateAndLoadRegistryInfo
 * Callees:
 *     _RtlpMuiRegLoadInstalled
 *     DbgPrint
 *     RtlpLoadLanguageConfigList
 *     RtlpMuiRegFreeRegistryInfo
 *     RtlpMuiRegLoadLicInformation
 *     RtlpSetProcUserMachineLangList
 */

int __fastcall RtlpMuiRegLoadRegistryInfo(__int64 a1, __int16 a2)
{
  int result; // eax
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  result = 0;
  if ( !a1 )
  {
    return -1073741811;
  }
  if ( (a2 & 0x800) != 0 )
  {
    result = RtlpMuiRegLoadLicInformation(a1);
    if ( result < 0 )
    {
      DbgPrint("*** RtlpMuiRegLoadLicInformation failed with status %x", result);
      result = 0;
    }
  }
  if ( (a2 & 1) != 0 )
  {
    result = RtlpMuiRegLoadInstalled(a1);
  }
  if ( result >= 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      RtlpMuiRegFreeRegistryInfo(a1, 4u);
      result = RtlpLoadLanguageConfigList(4, &v7, a1);
      if ( result < 0 )
      {
        return result;
      }
      v6 = v7;
      if ( v7 )
      {
        *(_DWORD *)a1 |= 4u;
        *(_QWORD *)(a1 + 40) = v6;
        v7 = 0LL;
      }
    }
    if ( (a2 & 8) != 0 )
    {
      RtlpMuiRegFreeRegistryInfo(a1, 8u);
      result = RtlpLoadLanguageConfigList(8, &v7, a1);
      if ( result < 0 )
      {
        return result;
      }
      v5 = v7;
      if ( v7 )
      {
        *(_DWORD *)a1 |= 8u;
        *(_QWORD *)(a1 + 48) = v5;
      }
    }
    if ( (a2 & 0x20) != 0 )
    {
      RtlpMuiRegFreeRegistryInfo(a1, 0x20u);
      result = RtlpSetProcUserMachineLangList(a1, 1u);
    }
    if ( result >= 0 )
    {
      if ( (a2 & 0x10) == 0
        || (RtlpMuiRegFreeRegistryInfo(a1, 0x10u), result = RtlpSetProcUserMachineLangList(a1, 0), result >= 0) )
      {
        if ( (a2 & 0x200) != 0 )
        {
          return 0;
        }
      }
    }
  }
  return result;
}
