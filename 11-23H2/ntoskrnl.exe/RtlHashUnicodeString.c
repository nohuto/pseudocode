/*
 * XREFs of RtlHashUnicodeString
 * Callers:
 *     CarLiveDumpCallBack
 *     KsepCacheDeviceHash
 *     KsepCacheHwIdHash
 *     PiCreateDriverSwDeviceCallback
 *     PiDevCfgBuildDriverNodeStrongName
 *     PiDevCfgResolveVariable
 *     PiDmObjectCreate
 *     PipFindDeviceOverrideEntry
 *     PipInitDeviceOverrideCache
 *     PiUEventHashStringIntoBucket
 *     PnpGenerateDeviceIdsHash
 *     PopFxInitializeSocSubsystemStaticInfo
 *     PopPluginQuerySocSubsystemBlockingTime
 *     PopPluginQuerySocSubsystemMetadata
 *     SepGetCachedHandlesEntry
 * Callees:
 *     NLS_UPCASE
 *     PsGetCurrentServerSiloGlobals
 */

NTSTATUS __stdcall RtlHashUnicodeString(
        PCUNICODE_STRING String,
        BOOLEAN CaseInSensitive,
        ULONG HashAlgorithm,
        PULONG HashValue)
{
  ULONG v5; // ebx
  char v6; // dl
  __int64 v7; // rbp
  unsigned int v8; // r8d
  unsigned __int16 *v9; // r9
  ULONG v10; // r10d
  unsigned __int16 *v11; // rdi
  int v12; // r11d
  unsigned __int16 v13; // dx
  int v14; // r11d
  int v16; // eax

  v5 = 0;
  v7 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 154);
  if ( !v9 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !HashValue )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v11 = (unsigned __int16 *)*((_QWORD *)v9 + 1);
  *HashValue = v10;
  v12 = *v9 >> 1;
  if ( v8 > 1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( v12 )
  {
    if ( v6 )
    {
      do
      {
        v13 = *v11++;
        v5 = NLS_UPCASE(v7, v13) + 65599 * v5;
      }
      while ( v14 != 1 );
    }
    else
    {
      do
      {
        v16 = *v11++;
        v5 = v16 + 65599 * v5;
        --v12;
      }
      while ( v12 );
    }
  }
  *HashValue = v5;
  return v10;
}
