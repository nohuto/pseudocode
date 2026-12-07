/*
 * XREFs of ndisIfGetFilterIfInfoFromRegistry
 * Callers:
 *     ?ndisIfCreateFilterInterface@@YAHPEAU_NDIS_FILTER_BLOCK@@@Z
 * Callees:
 *     NdisCloseConfiguration
 *     NdisOpenConfigurationEx
 *     NdisReadConfiguration
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqL
 */

__int64 __fastcall ndisIfGetFilterIfInfoFromRegistry(_QWORD *a1, _OWORD *a2)
{
  __int64 v4; // rax
  unsigned int v5; // ebx
  UNICODE_STRING Keyword; // [rsp+40h] [rbp-30h] BYREF
  _NDIS_CONFIGURATION_OBJECT ConfigObject; // [rsp+50h] [rbp-20h] BYREF
  int Status; // [rsp+A0h] [rbp+30h] BYREF
  PVOID ConfigurationHandle; // [rsp+B0h] [rbp+40h] BYREF
  PNDIS_CONFIGURATION_PARAMETER ParameterValue; // [rsp+B8h] [rbp+48h] BYREF

  *((_DWORD *)&ConfigObject.Header + 1) = 0;
  *(&ConfigObject.Flags + 1) = 0;
  ConfigurationHandle = 0LL;
  ParameterValue = 0LL;
  Keyword.Buffer = L"InterfaceGuid";
  *(_QWORD *)&Keyword.Length = 1835034LL;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0xAu,
      (LPGUID)&WPP_0533647bba4931a92b3f74f2e1f8f42b_Traceguids,
      a1,
      a2);
  }
  ConfigObject.Flags = 0;
  v4 = a1[2];
  ConfigObject.Header = (_NDIS_OBJECT_HEADER)1573289;
  ConfigObject.NdisHandle = a1;
  ConfigObject.Flags = (*(_BYTE *)(*(_QWORD *)(v4 + 336) + 40LL) & 2) != 0;
  Status = NdisOpenConfigurationEx(&ConfigObject, &ConfigurationHandle);
  v5 = Status;
  if ( !Status )
  {
    NdisReadConfiguration(&Status, &ParameterValue, ConfigurationHandle, &Keyword, NdisParameterBinary);
    v5 = Status;
    if ( !Status )
    {
      *a2 = *(_OWORD *)ParameterValue->ParameterData.StringData.Buffer;
    }
  }
  if ( ConfigurationHandle )
  {
    NdisCloseConfiguration(ConfigurationHandle);
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0xBu,
      (LPGUID)&WPP_0533647bba4931a92b3f74f2e1f8f42b_Traceguids,
      a1,
      a2,
      v5,
      *(_QWORD *)&Keyword.Length,
      Keyword.Buffer,
      *(_QWORD *)&ConfigObject.Header.Type,
      ConfigObject.NdisHandle);
  }
  return v5;
}
