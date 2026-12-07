/*
 * XREFs of IppStartRouterDiscovery
 * Callers:
 *     IppCommitSetAllInterfaceParameters
 *     IppCommitSetAllInterfaceUnprivilegedParameters
 *     IppCreateSubInterface
 *     IppHandlePrefixSharingChanged
 *     IppReconnectSubInterface
 *     IppRegenerateLinkLayerSuffixAddresses
 *     IppSetSubInterfaceLinkStatusUnderLock
 *     Ipv6pRemovePotentialRouter
 *     Ipv6pStartAdvertising
 *     Ipv6pStopAdvertising
 * Callees:
 *     IppScheduleActiveReferenceProcessing
 *     IppTimerUpdateNextExpirationTick
 */

void __fastcall IppStartRouterDiscovery(__int64 a1)
{
  unsigned __int64 v2; // rsi
  unsigned int v3; // edx
  unsigned int v4; // edi
  __int64 *i; // r14
  unsigned int v6; // edx

  v2 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  if ( (*(_BYTE *)(a1 + 408) & 2) != 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 36LL) & 2) != 0 )
    {
      v4 = v2 + 1;
      *(_DWORD *)(a1 + 492) = v2 + 1;
      if ( (_DWORD)v2 == -1 )
      {
        v4 = 1;
        *(_DWORD *)(a1 + 492) = 1;
      }
      *(_DWORD *)(a1 + 488) = 3;
      IppTimerUpdateNextExpirationTick(v2, v4);
    }
    else
    {
      *(_DWORD *)(a1 + 492) = 0;
      *(_DWORD *)(a1 + 488) = 0;
    }
    *(_DWORD *)(a1 + 496) = v2 - 6;
  }
  else
  {
    IppScheduleActiveReferenceProcessing(a1, 0LL, 0LL, 1LL, 2);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 36LL) & 2) != 0 )
    {
      v3 = v2 + 1;
      *(_DWORD *)(a1 + 492) = v2 + 1;
      if ( (_DWORD)v2 == -1 )
      {
        *(_DWORD *)(a1 + 492) = 1;
        v3 = 1;
      }
      *(_DWORD *)(a1 + 488) = 3;
      IppTimerUpdateNextExpirationTick(v2, v3);
    }
    else
    {
      for ( i = *(__int64 **)(a1 + 472); i != (__int64 *)(a1 + 472); i = (__int64 *)*i )
      {
        *((_DWORD *)i + 5) = v2 + 1;
        v6 = v2 + 1;
        if ( (_DWORD)v2 == -1 )
        {
          *((_DWORD *)i + 5) = 1;
          v6 = 1;
        }
        *((_DWORD *)i + 4) = 3;
        IppTimerUpdateNextExpirationTick(v2, v6);
      }
    }
    *(_BYTE *)(a1 + 496) = 0;
  }
}
