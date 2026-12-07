/*
 * XREFs of ndisIfSetFilterIfInfoInRegistry
 * Callers:
 *     ?ndisIfCreateFilterInterface@@YAHPEAU_NDIS_FILTER_BLOCK@@@Z
 * Callees:
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     NdisCloseConfiguration
 *     NdisOpenConfigurationEx
 *     NdisWriteConfiguration
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisIfSetFilterIfInfoInRegistry(_QWORD *a1, __int128 *a2)
{
  __int128 v2; // xmm0
  __int64 v4; // rax
  unsigned int v5; // ebx
  int Status; // [rsp+40h] [rbp-29h] BYREF
  PVOID ConfigurationHandle; // [rsp+48h] [rbp-21h] BYREF
  _NDIS_CONFIGURATION_OBJECT ConfigObject; // [rsp+50h] [rbp-19h] BYREF
  UNICODE_STRING Keyword; // [rsp+68h] [rbp-1h] BYREF
  _NDIS_CONFIGURATION_PARAMETER ParameterValue; // [rsp+78h] [rbp+Fh] BYREF
  __int128 v12; // [rsp+90h] [rbp+27h] BYREF

  v2 = *a2;
  *((_DWORD *)&ConfigObject.Header + 1) = 0;
  *(&ConfigObject.Flags + 1) = 0;
  ConfigurationHandle = 0LL;
  *(_QWORD *)&Keyword.Length = 1835034LL;
  v12 = v2;
  Keyword.Buffer = L"InterfaceGuid";
  memset(&ParameterValue, 0, sizeof(ParameterValue));
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0xCu,
      (LPGUID)&WPP_0533647bba4931a92b3f74f2e1f8f42b_Traceguids,
      a1);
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
    ParameterValue.ParameterData.StringData.Length = 16;
    ParameterValue.ParameterType = NdisParameterBinary;
    ParameterValue.ParameterData.StringData.Buffer = (wchar_t *)&v12;
    NdisWriteConfiguration(&Status, ConfigurationHandle, &Keyword, &ParameterValue);
    v5 = Status;
    if ( Status )
    {
      if ( Status != -1073741772 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
    }
  }
  if ( ConfigurationHandle )
  {
    NdisCloseConfiguration(ConfigurationHandle);
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0xDu,
      (LPGUID)&WPP_0533647bba4931a92b3f74f2e1f8f42b_Traceguids,
      a1,
      v5);
  }
  return v5;
}
