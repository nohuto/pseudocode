/*
 * XREFs of IppNotifyInterfaceChange @ 0x1C0093BBC
 * Callers:
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C001A33C (IppUpdateInterfaceConfigurationFlags.c)
 *     IpFlcDeleteInterface @ 0x1C0089020 (IpFlcDeleteInterface.c)
 *     IppDeleteSubInterface @ 0x1C00893C4 (IppDeleteSubInterface.c)
 *     IppCreateSubInterface @ 0x1C008ED58 (IppCreateSubInterface.c)
 *     IpFlcAddInterface @ 0x1C008F210 (IpFlcAddInterface.c)
 *     IppRecomputeMetric @ 0x1C0091130 (IppRecomputeMetric.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C0092F54 (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateZoneIndices @ 0x1C009347C (IppUpdateZoneIndices.c)
 *     IppUpdateInterface @ 0x1C0093530 (IppUpdateInterface.c)
 *     IppUpdateNetworkCategoryState @ 0x1C0093668 (IppUpdateNetworkCategoryState.c)
 *     IppReconnectSubInterface @ 0x1C0094154 (IppReconnectSubInterface.c)
 *     IpFlcUpdateSubInterface @ 0x1C00942D0 (IpFlcUpdateSubInterface.c)
 *     IppRemovePromiscuousReference @ 0x1C0096094 (IppRemovePromiscuousReference.c)
 *     IppAddPromiscuousReference @ 0x1C009610C (IppAddPromiscuousReference.c)
 *     IppLocalityUpdateInterfaceAddressConfig @ 0x1C00A1C48 (IppLocalityUpdateInterfaceAddressConfig.c)
 *     IpFlcUpdateInterface @ 0x1C00CD640 (IpFlcUpdateInterface.c)
 *     IppUpdateOffloadCapabilities @ 0x1C00CD780 (IppUpdateOffloadCapabilities.c)
 *     IppDisconnectInterface @ 0x1C017F1BC (IppDisconnectInterface.c)
 *     IppIpsNotifyNlClientsOnAllInterfaces @ 0x1C0197B24 (IppIpsNotifyNlClientsOnAllInterfaces.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C0156C34 (McTemplateK0qqqq_EtwWriteTransfer.c)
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
      if ( (byte_1C022270B & 8) != 0 )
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
      result = (unsigned __int8)byte_1C0222703;
      if ( byte_1C0222703 < 0 )
        return McTemplateK0z_EtwWriteTransfer(
                 &MICROSOFT_TCPIP_PROVIDER_Context,
                 &TCPIP_MEMORY_FAILURES,
                 v11,
                 L"notify interface change workitem (IPNG)");
    }
  }
  return result;
}
