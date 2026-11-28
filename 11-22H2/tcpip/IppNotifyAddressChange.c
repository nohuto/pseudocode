/*
 * XREFs of IppNotifyAddressChange @ 0x1C009354C
 * Callers:
 *     IppHandleAddressLifetimeTimeout @ 0x1C0019DE8 (IppHandleAddressLifetimeTimeout.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0090CF0 (IppRemoveLocalAddressUnderLock.c)
 *     IppDadComplete @ 0x1C0091108 (IppDadComplete.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0091548 (IppFindOrCreateLocalAddress.c)
 *     IppUpdateZoneIndices @ 0x1C0092CFC (IppUpdateZoneIndices.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C00AADA0 (IppCommitSetAllLocalAddressParameters.c)
 *     IppDisconnectInterface @ 0x1C017E47C (IppDisconnectInterface.c)
 *     IppDadFailed @ 0x1C018B284 (IppDadFailed.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0004574 (INETADDR_SETSOCKADDR.c)
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 *     IppTraceAddressChangeNotificationEvent @ 0x1C0093668 (IppTraceAddressChangeNotificationEvent.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 */

char __fastcall IppNotifyAddressChange(__int64 a1, int a2, unsigned int a3)
{
  __int64 *v3; // rax
  __int64 v7; // rsi
  char result; // al
  bool v9; // zf
  __int64 v10; // r8
  __int64 Pool2; // r9
  __int64 v12; // r9
  __int128 v13; // [rsp+30h] [rbp-48h] BYREF
  __int64 v14; // [rsp+40h] [rbp-38h]
  int v15; // [rsp+48h] [rbp-30h]

  v3 = *(__int64 **)(a1 + 8);
  v13 = 0LL;
  v7 = *v3;
  result = 0;
  v9 = *(_DWORD *)(a1 + 104) == 4;
  v14 = 0LL;
  v15 = 0;
  if ( !v9 )
    result = INETADDR_SETSOCKADDR(
               *(_WORD *)(*(_QWORD *)(v7 + 40) + 28LL),
               (__int64)&v13,
               **(__int128 ***)(a1 + 16),
               *(_DWORD *)(*(_QWORD *)(a1 + 16) + 8LL),
               0);
  if ( (*(_BYTE *)(v7 + 64) & 0x40) != 0 )
  {
    Pool2 = ExAllocatePool2(64LL, 56LL, 1735290953LL);
    if ( Pool2 )
    {
      *(_QWORD *)(Pool2 + 16) = a1;
      *(_QWORD *)(Pool2 + 8) = IppNotifyAddressChangeAtPassive;
      *(_DWORD *)(Pool2 + 24) = a2;
      CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
      NetioInsertWorkQueue(v7 + 80, v12);
      result = IppTraceAddressChangeNotificationEvent(a1, a3);
      if ( IppWolDebugEnabled )
      {
        if ( a2 == 2 )
          *(_BYTE *)(a1 + 232) |= 1u;
      }
    }
    else
    {
      if ( IppWolDebugEnabled && a2 == 2 )
        *(_BYTE *)(a1 + 232) |= 2u;
      result = byte_1C0221743;
      if ( byte_1C0221743 < 0 )
        return McTemplateK0z_EtwWriteTransfer(
                 &MICROSOFT_TCPIP_PROVIDER_Context,
                 &TCPIP_MEMORY_FAILURES,
                 v10,
                 L"address change notify workitem (IPNG)");
    }
  }
  else if ( IppWolDebugEnabled && a2 == 2 )
  {
    *(_BYTE *)(a1 + 232) |= 4u;
  }
  return result;
}
