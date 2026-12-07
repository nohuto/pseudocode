/*
 * XREFs of NdisWdfReadConfiguration
 * Callers:
 *     <none>
 * Callees:
 *     NdisReadConfiguration
 *     WPP_RECORDER_SF_Z
 */

void __fastcall NdisWdfReadConfiguration(
        PNDIS_STATUS Status,
        PNDIS_CONFIGURATION_PARAMETER *ParameterValue,
        NDIS_HANDLE ConfigurationHandle,
        UNICODE_STRING *a4,
        NDIS_PARAMETER_TYPE ParameterType)
{
  const UNICODE_STRING *v6; // rbx

  v6 = &stru_1C00D7CF0;
  while ( !RtlEqualUnicodeString(a4, v6, 1u) )
  {
    if ( ++v6 == (const UNICODE_STRING *)&unk_1C00D7DE0 )
    {
      NdisReadConfiguration(Status, ParameterValue, ConfigurationHandle, a4, ParameterType);
      return;
    }
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Z(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      8u,
      0x25u,
      (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
      &a4->Length);
  }
  *Status = -1073741823;
}
