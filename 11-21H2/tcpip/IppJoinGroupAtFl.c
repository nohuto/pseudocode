/*
 * XREFs of IppJoinGroupAtFl @ 0x1C008E090
 * Callers:
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C008D294 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C006D484 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqqbr3qq_EtwWriteTransfer @ 0x1C017F178 (McTemplateK0qqqqbr3qq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppJoinGroupAtFl(_QWORD *a1, __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  unsigned int v8; // ebx
  _DWORD *v10; // rdx
  _DWORD *v11; // r8
  __int64 v12; // rcx
  _QWORD v13[7]; // [rsp+50h] [rbp-38h] BYREF

  v13[1] = a2;
  v13[0] = IpFlcAddGroupComplete;
  v3 = (__int64 *)a1[2];
  v13[2] = *(_QWORD *)(a1[1] + 112LL);
  v13[3] = a1;
  v4 = *v3;
  v5 = a1 + 26;
  v6 = a1[4];
  v13[4] = v4;
  v13[5] = v5;
  CarAcquireCacheAwareReference(v6, 1);
  v8 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(a1[1] + 120LL) + 24LL) + 32LL))(v13);
  if ( (byte_1C021908D & 8) != 0 )
  {
    v10 = (_DWORD *)a1[1];
    v11 = *(_DWORD **)a1[2];
    v12 = *(_QWORD *)v10;
    if ( *(int **)(*(_QWORD *)v10 + 40LL) == &Ipv4Global )
      McTemplateK0qqqqbr3qq_EtwWriteTransfer(
        v12,
        (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
        (_DWORD)v11,
        1,
        v10[2],
        *v11,
        0,
        0LL,
        0,
        v8);
    else
      McTemplateK0qqqqbr3qq_EtwWriteTransfer(
        v12,
        (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
        (_DWORD)v11,
        1,
        v10[2],
        0,
        16,
        (__int64)v11,
        0,
        v8);
  }
  if ( v8 != 259 )
    IppDereferenceLocalMulticastAddressUnderLock(a1, v7);
  return v8;
}
