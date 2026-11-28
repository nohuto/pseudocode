/*
 * XREFs of IpFlcAddGroupComplete @ 0x1C008CCA0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C00705A4 (IppDereferenceLocalMulticastAddress.c)
 *     IppCreateMulticastSessionStateComplete @ 0x1C008D460 (IppCreateMulticastSessionStateComplete.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqqbr3qq_EtwWriteTransfer @ 0x1C017F178 (McTemplateK0qqqqbr3qq_EtwWriteTransfer.c)
 */

void __fastcall IpFlcAddGroupComplete(__int64 *a1)
{
  __int64 v1; // rdi
  int v3; // ecx
  __int64 v4; // r9
  __int64 *v5; // rbx
  __int64 v6; // rbp
  unsigned int MulticastSessionStateComplete; // r14d
  __int64 v8; // r14
  void (__fastcall *v9)(__int64, _QWORD, _QWORD, __int64); // rax
  _DWORD *v10; // rdx
  __int64 *v11; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-28h] BYREF

  v1 = *a1;
  v3 = *((_DWORD *)a1 + 4);
  v4 = 1LL;
  if ( v3 >= 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v1 + 216), 1u);
    *(_BYTE *)(v1 + 220) = 0;
    v3 = *((_DWORD *)a1 + 4);
  }
  if ( (byte_1C021908D & 8) != 0 )
  {
    v10 = *(_DWORD **)(v1 + 8);
    v11 = *(__int64 **)(v1 + 16);
    if ( *(int **)(*(_QWORD *)v10 + 40LL) == &Ipv4Global )
      McTemplateK0qqqqbr3qq_EtwWriteTransfer(
        v3,
        (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
        (_DWORD)v11,
        1,
        v10[2],
        *(_DWORD *)*v11,
        0,
        0LL,
        0,
        v3);
    else
      McTemplateK0qqqqbr3qq_EtwWriteTransfer(
        v3,
        (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
        (_DWORD)v11,
        1,
        v10[2],
        0,
        16,
        *v11,
        0,
        v3);
  }
  v5 = (__int64 *)a1[1];
  if ( v5 )
  {
    v6 = *v5;
    MulticastSessionStateComplete = 0;
    if ( *v5 )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      v8 = *(_QWORD *)(v6 + 16);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 112), &LockHandle);
      while ( *(_DWORD *)(v8 + 120) )
        ;
      MulticastSessionStateComplete = IppCreateMulticastSessionStateComplete(v1, v6, *((unsigned int *)a1 + 4));
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    v9 = (void (__fastcall *)(__int64, _QWORD, _QWORD, __int64))v5[2];
    if ( v9 )
      v9(v5[1], MulticastSessionStateComplete, 0LL, v4);
    ExFreePoolWithTag(v5, 0);
  }
  IppDereferenceLocalMulticastAddress((_QWORD *)v1);
}
