/*
 * XREFs of HUBFDO_IoctlValidateParameters
 * Callers:
 *     HUBFDO_IoctlCyclePort
 *     HUBFDO_IoctlGetDescriptorFromNodeConnection
 *     HUBFDO_IoctlGetHubCaps
 *     HUBFDO_IoctlGetHubCapsEx
 *     HUBFDO_IoctlGetHubInformationEx
 *     HUBFDO_IoctlGetNodeConnectionAttributes
 *     HUBFDO_IoctlGetNodeConnectionDriverKeyName
 *     HUBFDO_IoctlGetNodeConnectionInfo
 *     HUBFDO_IoctlGetNodeConnectionInformationExV2
 *     HUBFDO_IoctlGetNodeConnectionName
 *     HUBFDO_IoctlGetNodeInformation
 *     HUBFDO_IoctlGetPortConnectorProperties
 *     HUBFDO_IoctlGetPortStatus
 * Callees:
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall HUBFDO_IoctlValidateParameters(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        _DWORD *a4,
        unsigned __int64 a5,
        unsigned __int64 a6)
{
  unsigned int v6; // r10d
  USHORT v7; // r9

  v6 = 0;
  if ( (*(_DWORD *)(a1 + 40) & 0x40) == 0 )
  {
    return (unsigned int)-1073741823;
  }
  if ( a3 < a2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v7 = 51;
LABEL_15:
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 2520), 2u, 3u, v7, &WPP_cceeec8e0ef43b5c92aa2faf4f909de7_Traceguids);
      return (unsigned int)-1073741811;
    }
    return (unsigned int)-1073741811;
  }
  if ( a6 >= a5 )
  {
    if ( a2 >= 4 && (!*a4 || *a4 > (unsigned int)*(unsigned __int16 *)(a1 + 48)) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v7 = 53;
        goto LABEL_15;
      }
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 2520), 2u, 3u, 0x34u, &WPP_cceeec8e0ef43b5c92aa2faf4f909de7_Traceguids);
    }
    return (unsigned int)-1073741789;
  }
  return v6;
}
