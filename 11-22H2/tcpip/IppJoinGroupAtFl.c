/*
 * XREFs of IppJoinGroupAtFl @ 0x1C009E86C
 * Callers:
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C007B190 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C004CBE8 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqqbr3qq_EtwWriteTransfer @ 0x1C018CB80 (McTemplateK0qqqqbr3qq_EtwWriteTransfer.c)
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
  if ( (byte_1C022174D & 8) != 0 )
  {
    v9 = *(_DWORD **)(a1 + 8);
    if ( *(int **)(*(_QWORD *)v9 + 40LL) == &Ipv4Global )
      McTemplateK0qqqqbr3qq_EtwWriteTransfer(
        0,
        (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
        (_DWORD)v9,
        1,
        v9[2],
        ***(_DWORD ***)(a1 + 16),
        0,
        0LL,
        0,
        v7);
    else
      McTemplateK0qqqqbr3qq_EtwWriteTransfer(
        0,
        (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
        (_DWORD)v9,
        1,
        v9[2],
        0,
        16,
        **(_QWORD **)(a1 + 16),
        0,
        v7);
  }
  if ( v7 != 259 )
    IppDereferenceLocalMulticastAddressUnderLock((_QWORD *)a1);
  return v7;
}
