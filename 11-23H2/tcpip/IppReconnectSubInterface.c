/*
 * XREFs of IppReconnectSubInterface @ 0x1C0094154
 * Callers:
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C009448C (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C017EF30 (IppCommitSetAllSubInterfaceParameters.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x1C0093BBC (IppNotifyInterfaceChange.c)
 *     IppValidateSettingsOnReconnect @ 0x1C0094228 (IppValidateSettingsOnReconnect.c)
 *     IppResetNeighborsUnderNSLock @ 0x1C00945E4 (IppResetNeighborsUnderNSLock.c)
 *     IppReconnectAddresses @ 0x1C00946F0 (IppReconnectAddresses.c)
 *     IppStartRouterDiscovery @ 0x1C0095BD0 (IppStartRouterDiscovery.c)
 */

__int64 __fastcall IppReconnectSubInterface(__int64 a1, char a2)
{
  __int64 v2; // rbx
  int v4; // edx
  _QWORD v6[2]; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+40h] [rbp-18h]
  int v8; // [rsp+44h] [rbp-14h]

  v2 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(v2 + 80) = _InterlockedIncrement64(&NlGlobalMediaConnectEpoch);
  IppResetNeighborsUnderNSLock(v2, a1, 0LL);
  IppReconnectAddresses(v2);
  *(_OWORD *)(v2 + 936) = 0LL;
  if ( (*(_BYTE *)(v2 + 409) & 8) != 0 )
  {
    IppStartRouterDiscovery(v2);
    if ( (*(_BYTE *)(v2 + 408) & 2) == 0 )
      *(_BYTE *)(v2 + 409) |= 4u;
  }
  IppValidateSettingsOnReconnect(v2);
  v4 = 0;
  *(_DWORD *)(v2 + 580) = 0;
  if ( a2 && *(_DWORD *)(v2 + 40) == 1 )
    v4 = 1073746025;
  v6[0] = 1LL;
  v7 = 4;
  v8 = 16;
  v6[1] = v2 + 40;
  return IppNotifyInterfaceChange(v2, v4, 0, (__int64)v6, 10);
}
