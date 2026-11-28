/*
 * XREFs of IppNotifyInterfaceChange @ 0x1C009343C
 * Callers:
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C001A33C (IppUpdateInterfaceConfigurationFlags.c)
 *     IpFlcDeleteInterface @ 0x1C00888A0 (IpFlcDeleteInterface.c)
 *     IppDeleteSubInterface @ 0x1C0088C44 (IppDeleteSubInterface.c)
 *     IppCreateSubInterface @ 0x1C008E5D8 (IppCreateSubInterface.c)
 *     IpFlcAddInterface @ 0x1C008EA90 (IpFlcAddInterface.c)
 *     IppRecomputeMetric @ 0x1C00909B0 (IppRecomputeMetric.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C00927D4 (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateZoneIndices @ 0x1C0092CFC (IppUpdateZoneIndices.c)
 *     IppUpdateInterface @ 0x1C0092DB0 (IppUpdateInterface.c)
 *     IppUpdateNetworkCategoryState @ 0x1C0092EE8 (IppUpdateNetworkCategoryState.c)
 *     IppReconnectSubInterface @ 0x1C00939D4 (IppReconnectSubInterface.c)
 *     IpFlcUpdateSubInterface @ 0x1C0093B50 (IpFlcUpdateSubInterface.c)
 *     IppRemovePromiscuousReference @ 0x1C0095914 (IppRemovePromiscuousReference.c)
 *     IppAddPromiscuousReference @ 0x1C009598C (IppAddPromiscuousReference.c)
 *     IppLocalityUpdateInterfaceAddressConfig @ 0x1C00A14C8 (IppLocalityUpdateInterfaceAddressConfig.c)
 *     IpFlcUpdateInterface @ 0x1C00CCD10 (IpFlcUpdateInterface.c)
 *     IppUpdateOffloadCapabilities @ 0x1C00CCE50 (IppUpdateOffloadCapabilities.c)
 *     IppDisconnectInterface @ 0x1C017E47C (IppDisconnectInterface.c)
 *     IppIpsNotifyNlClientsOnAllInterfaces @ 0x1C0196DC4 (IppIpsNotifyNlClientsOnAllInterfaces.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C01564B4 (McTemplateK0qqqq_EtwWriteTransfer.c)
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
      if ( (byte_1C022174B & 8) != 0 )
        return McTemplateK0qqqq_EtwWriteTransfer(
                 (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                 (unsigned int)&IP_INTERFACE_CHANGE_NOTIFICATION,
                 (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                 *(_DWORD *)(a1 + 8),
                 **(_DWORD **)a1,
                 *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
                 a5);
    }
    else
    {
      result = (unsigned __int8)byte_1C0221743;
      if ( byte_1C0221743 < 0 )
        return McTemplateK0z_EtwWriteTransfer(
                 &MICROSOFT_TCPIP_PROVIDER_Context,
                 &TCPIP_MEMORY_FAILURES,
                 v11,
                 L"notify interface change workitem (IPNG)");
    }
  }
  return result;
}
