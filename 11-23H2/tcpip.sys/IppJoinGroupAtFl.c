/*
 * XREFs of IppJoinGroupAtFl
 * Callers:
 *     IppFindOrCreateLocalMulticastAddressUnderLock
 * Callees:
 *     _guard_dispatch_icall_nop
 *     CarAcquireCacheAwareReference
 *     IppDereferenceLocalMulticastAddressUnderLock
 *     McTemplateK0qqqqbr3qq_EtwWriteTransfer
 */

__int64 __fastcall IppJoinGroupAtFl(__int64 a1, __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rcx
  unsigned int v7; // edi
  _DWORD *v9; // r8
  _QWORD v10[7]; // [rsp+50h] [rbp-38h] BYREF

  v10[1] = a2;
  v10[0] = IpFlcAddGroupComplete;
  v3 = *(__int64 **)(a1 + 16);
  v10[2] = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 112LL);
  v10[3] = a1;
  v4 = *v3;
  v5 = a1 + 208;
  v6 = *(_QWORD *)(a1 + 32);
  v10[4] = v4;
  v10[5] = v5;
  CarAcquireCacheAwareReference(v6, 1);
  v7 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 120LL) + 24LL) + 32LL))(v10);
  if ( (unk_1C022270D & 8) != 0 )
  {
    v9 = *(_DWORD **)(a1 + 8);
    if ( *(int **)(*(_QWORD *)v9 + 40LL) == &Ipv4Global )
    {
      McTemplateK0qqqqbr3qq_EtwWriteTransfer(
        0LL,
        &TCPIP_IP_GROUP_CHANGE_AT_FL,
        (__int64)v9,
        1,
        v9[2],
        ***(_DWORD ***)(a1 + 16),
        0,
        0LL,
        0,
        v7);
    }
    else
    {
      McTemplateK0qqqqbr3qq_EtwWriteTransfer(
        0LL,
        &TCPIP_IP_GROUP_CHANGE_AT_FL,
        (__int64)v9,
        1,
        v9[2],
        0,
        16,
        **(_QWORD **)(a1 + 16),
        0,
        v7);
    }
  }
  if ( v7 != 259 )
  {
    IppDereferenceLocalMulticastAddressUnderLock((char *)a1);
  }
  return v7;
}
