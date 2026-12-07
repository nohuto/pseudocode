/*
 * XREFs of IppDereferenceLocalMulticastAddressUnderLock
 * Callers:
 *     IppCancelMulticastTimer
 *     IppFindAndDereferenceMulticastGroup
 *     IppFindOrCreateLocalMulticastAddressUnderLock
 *     IppJoinGroupAtFl
 *     IppProcessMulticastDiscoveryQuery
 *     IppProcessMulticastDiscoveryReport
 *     IppProcessMulticastDiscoveryTimeoutEvents
 *     IppResetAllMulticastGroups
 *     Ipv6pFindAndReleaseSolicitedNodeGroup
 *     UdpSendMessagesOnPath
 * Callees:
 *     IppCleanupLocalAddress
 *     IppDeleteAdaptiveTableEntry
 *     IppLeaveGroupAtFl
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer
 */

volatile signed __int64 *__fastcall IppDereferenceLocalMulticastAddressUnderLock(char *P)
{
  __int64 v1; // r8
  __int64 v3; // rbx
  volatile signed __int64 *result; // rax
  signed __int64 v5; // rcx
  _QWORD *v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // r8
  _DWORD *v9; // r9
  __int64 v10; // r8
  int v11; // [rsp+28h] [rbp-50h]

  v1 = *((_QWORD *)P + 4);
  v3 = *((_QWORD *)P + 1);
  result = (volatile signed __int64 *)(*(_QWORD *)v1
                                     + (unsigned int)(*(_DWORD *)(v1 + 16)
                                                    * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v1 + 20))));
  if ( (_InterlockedExchangeAdd64(result, 0xFFFFFFFFFFFFFFFEuLL) & 1) != 0 )
  {
    v5 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v1 + 24), 0xFFFFFFFFFFFFFFFEuLL);
    result = (volatile signed __int64 *)(v5 - 2);
    if ( v5 == 2 )
    {
      v6 = P + 72;
      if ( (_QWORD *)*v6 != v6 )
      {
        IppDeleteAdaptiveTableEntry(v3 + 680, v6);
        IppLeaveGroupAtFl((__int64)P, v7, v8);
      }
      if ( (unk_1C0222705 & 1) != 0 )
      {
        v9 = *(_DWORD **)v3;
        v10 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
        if ( (int *)v10 == &Ipv4Global )
        {
          if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 412) & 2) != 0) )
          {
            McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &IP_ADDRESS_DELETED_V1,
              v10,
              *(_DWORD *)(v3 + 8),
              *(const char **)(v10 + 8),
              v11,
              0,
              0LL,
              0,
              ***((_DWORD ***)P + 2),
              0LL,
              4,
              *v9);
          }
        }
        else if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 412) & 2) != 0) )
        {
          McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &IP_ADDRESS_DELETED_V1,
            v10,
            *(_DWORD *)(v3 + 8),
            *(const char **)(v10 + 8),
            v11,
            0,
            0LL,
            *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL),
            0,
            **((_QWORD **)P + 2),
            6,
            *v9);
        }
      }
      return (volatile signed __int64 *)IppCleanupLocalAddress(P);
    }
  }
  return result;
}
