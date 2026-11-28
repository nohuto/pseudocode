/*
 * XREFs of IppNotifyInterfaceChange @ 0x1C009B79C
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C00049DC (Ipv6pHandleRouterAdvertisement.c)
 *     IppDeleteSubInterface @ 0x1C0090574 (IppDeleteSubInterface.c)
 *     IpFlcDeleteInterface @ 0x1C0090850 (IpFlcDeleteInterface.c)
 *     IppLocalityUpdateInterfaceAddressConfig @ 0x1C00946DC (IppLocalityUpdateInterfaceAddressConfig.c)
 *     IpFlcAddInterface @ 0x1C0097DE0 (IpFlcAddInterface.c)
 *     IppCreateSubInterface @ 0x1C00984DC (IppCreateSubInterface.c)
 *     IppRecomputeMetric @ 0x1C0099E28 (IppRecomputeMetric.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C009AABC (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateNetworkCategoryState @ 0x1C009AFA0 (IppUpdateNetworkCategoryState.c)
 *     IppUpdateZoneIndices @ 0x1C009B14C (IppUpdateZoneIndices.c)
 *     IppUpdateInterface @ 0x1C009B200 (IppUpdateInterface.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C009B6BC (IppUpdateInterfaceConfigurationFlags.c)
 *     IppReconnectSubInterface @ 0x1C009BDEC (IppReconnectSubInterface.c)
 *     IpFlcUpdateSubInterface @ 0x1C009C4E0 (IpFlcUpdateSubInterface.c)
 *     IppAddPromiscuousReference @ 0x1C00AAF28 (IppAddPromiscuousReference.c)
 *     IppRemovePromiscuousReference @ 0x1C00AB310 (IppRemovePromiscuousReference.c)
 *     IpFlcUpdateInterface @ 0x1C00C0F00 (IpFlcUpdateInterface.c)
 *     IppUpdateOffloadCapabilities @ 0x1C00C103C (IppUpdateOffloadCapabilities.c)
 *     IppDisconnectInterface @ 0x1C0170BEC (IppDisconnectInterface.c)
 *     IppIpsNotifyNlClientsOnAllInterfaces @ 0x1C01897E8 (IppIpsNotifyNlClientsOnAllInterfaces.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C013FA08 (McTemplateK0qqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppNotifyInterfaceChange(__int64 a1, int a2, int a3, __int64 a4, char a5)
{
  __int64 result; // rax
  __int64 Pool2; // rax
  __int64 v11; // r8

  result = *(_QWORD *)a1;
  if ( (*(_BYTE *)(*(_QWORD *)a1 + 64LL) & 0x40) != 0 )
  {
    Pool2 = ExAllocatePool2(64LL, 56LL, 1735290953LL);
    if ( Pool2 )
    {
      *(_QWORD *)(Pool2 + 16) = a1;
      *(_QWORD *)(Pool2 + 8) = IppNotifyInterfaceChangeAtPassive;
      *(_DWORD *)(Pool2 + 28) = a2;
      *(_DWORD *)(Pool2 + 24) = a3;
      if ( a4 )
      {
        *(_OWORD *)(Pool2 + 32) = *(_OWORD *)a4;
        *(_QWORD *)(Pool2 + 48) = *(_QWORD *)(a4 + 16);
      }
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 152));
      result = NetioInsertWorkQueue(*(_QWORD *)a1 + 80LL, Pool2);
      if ( (byte_1C021908B & 8) != 0 )
        return McTemplateK0qqqq_EtwWriteTransfer(
                 (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                 (unsigned int)&IP_INTERFACE_CHANGE_NOTIFICATION,
                 (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                 *(_DWORD *)(a1 + 8),
                 **(_DWORD **)a1,
                 *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
                 a5);
    }
    else
    {
      result = (unsigned __int8)byte_1C0219083;
      if ( byte_1C0219083 < 0 )
        return McTemplateK0z_EtwWriteTransfer(
                 MICROSOFT_TCPIP_PROVIDER_Context,
                 &TCPIP_MEMORY_FAILURES,
                 v11,
                 L"notify interface change workitem (IPNG)");
    }
  }
  return result;
}
