/*
 * XREFs of IppNotifyEchoRequestChange @ 0x1C00BA098
 * Callers:
 *     IppEchoRequestSetTimeout @ 0x1C0014E68 (IppEchoRequestSetTimeout.c)
 *     Ipv4SendEchoRequestComplete @ 0x1C00B99B0 (Ipv4SendEchoRequestComplete.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C00B9A28 (Icmpv4pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C00B9D98 (Icmpv6pHandleEchoReplyAndError.c)
 *     Ipv6SendEchoRequestComplete @ 0x1C00BA1F0 (Ipv6SendEchoRequestComplete.c)
 *     IppCleanupEchoRequestManager @ 0x1C019F120 (IppCleanupEchoRequestManager.c)
 *     IppNotificationTimeoutRoutine @ 0x1C019F368 (IppNotificationTimeoutRoutine.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 *     IppDereferenceNsiClientContext @ 0x1C00ABC34 (IppDereferenceNsiClientContext.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppNotifyEchoRequestChange(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // ebp
  __int64 Pool2; // rax
  __int64 v6; // rdi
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
    if ( byte_1C0221743 < 0 )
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
