/*
 * XREFs of IppLeaveGroupAtFl
 * Callers:
 *     IppDereferenceLocalMulticastAddress
 *     IppDereferenceLocalMulticastAddressUnderLock
 *     IppEnumerateInterfaceAddresses
 *     IppFreePacket
 *     Ipv4EnumerateAllPaths
 * Callees:
 *     _guard_dispatch_icall_nop
 *     McTemplateK0qqqqbr3qq_EtwWriteTransfer
 */

int __fastcall IppLeaveGroupAtFl(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  int v5; // edi
  _DWORD *v6; // rdx
  __int64 *v7; // rax
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 208);
  v5 = *(_DWORD *)(a1 + 216);
  v9 = v4;
  if ( (unk_1C022270D & 8) != 0 )
  {
    v6 = *(_DWORD **)(a1 + 8);
    v7 = *(__int64 **)(a1 + 16);
    if ( *(int **)(*(_QWORD *)v6 + 40LL) == &Ipv4Global )
    {
      LODWORD(v4) = McTemplateK0qqqqbr3qq_EtwWriteTransfer(
                      *v7,
                      &TCPIP_IP_GROUP_CHANGE_AT_FL,
                      a3,
                      0,
                      v6[2],
                      *(_DWORD *)*v7,
                      0,
                      0LL,
                      v5,
                      0);
    }
    else
    {
      LODWORD(v4) = McTemplateK0qqqqbr3qq_EtwWriteTransfer(
                      (__int64)&Ipv4Global,
                      &TCPIP_IP_GROUP_CHANGE_AT_FL,
                      a3,
                      0,
                      v6[2],
                      0,
                      16,
                      *v7,
                      v5,
                      0);
    }
  }
  while ( v5 > 0 )
  {
    --v5;
    LODWORD(v4) = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 120LL) + 24LL)
                                                       + 40LL))(&v9);
  }
  return v4;
}
