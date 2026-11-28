/*
 * XREFs of IppStartRouterDiscovery @ 0x1C0095BD0
 * Callers:
 *     IppCreateSubInterface @ 0x1C008ED58 (IppCreateSubInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C0092F54 (IppCommitSetAllInterfaceParameters.c)
 *     IppReconnectSubInterface @ 0x1C0094154 (IppReconnectSubInterface.c)
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C009448C (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppCommitSetAllInterfaceUnprivilegedParameters @ 0x1C017EE9C (IppCommitSetAllInterfaceUnprivilegedParameters.c)
 *     IppHandlePrefixSharingChanged @ 0x1C017F444 (IppHandlePrefixSharingChanged.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C017FC5C (IppRegenerateLinkLayerSuffixAddresses.c)
 *     Ipv6pRemovePotentialRouter @ 0x1C01B5754 (Ipv6pRemovePotentialRouter.c)
 *     Ipv6pStartAdvertising @ 0x1C01B6250 (Ipv6pStartAdvertising.c)
 *     Ipv6pStopAdvertising @ 0x1C01B62C0 (Ipv6pStopAdvertising.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0015D8C (IppTimerUpdateNextExpirationTick.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0093C7C (IppScheduleActiveReferenceProcessing.c)
 */

void __fastcall IppStartRouterDiscovery(__int64 a1)
{
  unsigned __int64 v2; // rsi
  unsigned int v3; // edx
  unsigned int v4; // edi
  __int64 *i; // r14
  unsigned int v6; // edx

  v2 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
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
