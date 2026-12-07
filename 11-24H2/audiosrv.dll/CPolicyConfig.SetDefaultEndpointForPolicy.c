/*
 * XREFs of ?SetDefaultEndpointForPolicy@CPolicyConfig@@UEAAJPEBGW4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?SetDefaultAudioEndpoint@DynamicAudioEndpointManager@@QEAAJPEBGW4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@@Z
 */

__int64 __fastcall CPolicyConfig::SetDefaultEndpointForPolicy(__int64 a1, __int64 a2, unsigned int a3)
{
  int v3; // ebx

  if ( !a2 )
  {
    v3 = -2147467261;
LABEL_4:
    AudSrvTraceLoggingErrorHelper("CPolicyConfig::SetDefaultEndpointForPolicy", 1503, v3);
    return (unsigned int)v3;
  }
  v3 = DynamicAudioEndpointManager::SetDefaultAudioEndpoint(a1, a2, a3);
  if ( v3 < 0 )
  {
    goto LABEL_4;
  }
  return (unsigned int)v3;
}
