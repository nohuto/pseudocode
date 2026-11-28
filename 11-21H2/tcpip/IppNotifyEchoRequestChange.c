/*
 * XREFs of IppNotifyEchoRequestChange @ 0x1C01923D0
 * Callers:
 *     IppEchoRequestSetTimeout @ 0x1C006B6DC (IppEchoRequestSetTimeout.c)
 *     IppCleanupEchoRequestManager @ 0x1C0191F50 (IppCleanupEchoRequestManager.c)
 *     IppNotificationTimeoutRoutine @ 0x1C01922A4 (IppNotificationTimeoutRoutine.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C019F7FC (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv6SendEchoRequestComplete @ 0x1C01A2CF0 (Ipv6SendEchoRequestComplete.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C01AE6AC (Icmpv6pHandleEchoReplyAndError.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 *     IppDereferenceNsiClientContext @ 0x1C00963CC (IppDereferenceNsiClientContext.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppNotifyEchoRequestChange(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // ebp
  __int64 Pool2; // rax
  __int64 v6; // rsi
  __int64 v7; // r8

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 40LL);
  v3 = *(_DWORD *)(v2 + 24);
  if ( !RoReferenceEx((volatile signed __int32 *)(v2 + 19536)) )
    return 3221225473LL;
  if ( !*(_BYTE *)(*(_QWORD *)(v2 + 19528) + 48LL) )
  {
    IppDereferenceNsiClientContext(v2);
    return 3221225473LL;
  }
  Pool2 = ExAllocatePool2(64LL, v3 != 0 ? 96LL : 84LL, 1735290953LL);
  v6 = Pool2;
  if ( !Pool2 )
  {
    IppDereferenceNsiClientContext(v2);
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"echo request notification context (IPNG)");
    return 3221225473LL;
  }
  *(_QWORD *)(Pool2 + 8) = *(_QWORD *)(a1 + 56);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 56) + 32LL));
  *(_OWORD *)(Pool2 + 16) = *(_OWORD *)(a1 + 88);
  *(_OWORD *)(Pool2 + 32) = *(_OWORD *)(a1 + 104);
  memmove((void *)(Pool2 + 48), (const void *)(a1 + 120), v3 != 0 ? 48LL : 36LL);
  NetioInsertWorkQueue(v2 + 20080, v6);
  return 0LL;
}
