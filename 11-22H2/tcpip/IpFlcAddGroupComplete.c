/*
 * XREFs of IpFlcAddGroupComplete @ 0x1C009E760
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C004CD94 (IppDereferenceLocalMulticastAddress.c)
 *     IppCreateMulticastSessionStateComplete @ 0x1C007A874 (IppCreateMulticastSessionStateComplete.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqqbr3qq_EtwWriteTransfer @ 0x1C018CB80 (McTemplateK0qqqqbr3qq_EtwWriteTransfer.c)
 */

void __fastcall IpFlcAddGroupComplete(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // r9
  int v4; // edx
  _QWORD *v5; // rbx
  _QWORD *v6; // rbp
  unsigned int MulticastSessionStateComplete; // r14d
  __int64 v8; // r14
  void (__fastcall *v9)(_QWORD, _QWORD, _QWORD, __int64); // rax
  _DWORD *v10; // rcx
  __int64 *v11; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-28h] BYREF

  v2 = *(_QWORD *)a1;
  v3 = 1LL;
  if ( *(int *)(a1 + 16) >= 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v2 + 216), 1u);
    *(_BYTE *)(v2 + 220) = 0;
  }
  v4 = *(_DWORD *)(a1 + 16);
  if ( (byte_1C022174D & 8) != 0 )
  {
    v10 = *(_DWORD **)(v2 + 8);
    v11 = *(__int64 **)(v2 + 16);
    if ( *(int **)(*(_QWORD *)v10 + 40LL) == &Ipv4Global )
      McTemplateK0qqqqbr3qq_EtwWriteTransfer(
        (_DWORD)v10,
        (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
        (_DWORD)v11,
        1,
        v10[2],
        *(_DWORD *)*v11,
        0,
        0LL,
        0,
        v4);
    else
      McTemplateK0qqqqbr3qq_EtwWriteTransfer(
        (_DWORD)v10,
        (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
        (_DWORD)v11,
        1,
        v10[2],
        0,
        16,
        *v11,
        0,
        v4);
  }
  v5 = *(_QWORD **)(a1 + 8);
  if ( v5 )
  {
    v6 = (_QWORD *)*v5;
    MulticastSessionStateComplete = 0;
    if ( *v5 )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      v8 = v6[2];
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 112), &LockHandle);
      while ( *(_DWORD *)(v8 + 120) )
        ;
      MulticastSessionStateComplete = IppCreateMulticastSessionStateComplete(v2, v6, *(_DWORD *)(a1 + 16));
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    v9 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64))v5[2];
    if ( v9 )
      v9(v5[1], MulticastSessionStateComplete, 0LL, v3);
    ExFreePoolWithTag(v5, 0);
  }
  IppDereferenceLocalMulticastAddress((_QWORD *)v2);
}
