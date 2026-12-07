/*
 * XREFs of IppNotifyAddressChange
 * Callers:
 *     IppCommitSetAllLocalAddressParameters
 *     IppDadComplete
 *     IppDadFailed
 *     IppDisconnectInterface
 *     IppFindOrCreateLocalAddress
 *     IppHandleAddressLifetimeTimeout
 *     IppRemoveLocalAddressUnderLock
 *     IppUpdateZoneIndices
 * Callees:
 *     __security_check_cookie
 *     CarAcquireCacheAwareReference
 *     INETADDR_SETSOCKADDR
 *     IppTraceAddressChangeNotificationEvent
 *     McTemplateK0z_EtwWriteTransfer
 */

void __fastcall IppNotifyAddressChange(__int64 a1, int a2, char a3)
{
  __int64 *v3; // rax
  __int64 v7; // rsi
  bool v8; // zf
  __int64 v9; // r8
  _QWORD *Pool2; // r9
  __int64 v11; // r9
  sockaddr a; // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+40h] [rbp-38h]
  int v14; // [rsp+48h] [rbp-30h]

  v3 = *(__int64 **)(a1 + 8);
  a = 0LL;
  v7 = *v3;
  v8 = *(_DWORD *)(a1 + 104) == 4;
  v13 = 0LL;
  v14 = 0;
  if ( !v8 )
  {
    INETADDR_SETSOCKADDR(
      *(_WORD *)(*(_QWORD *)(v7 + 40) + 28LL),
      &a,
      **(const void ***)(a1 + 16),
      *(SCOPE_ID *)(*(_QWORD *)(a1 + 16) + 8LL),
      0);
  }
  if ( (*(_BYTE *)(v7 + 64) & 0x40) != 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'gnpI');
    if ( Pool2 )
    {
      Pool2[2] = a1;
      Pool2[1] = IppNotifyAddressChangeAtPassive;
      *((_DWORD *)Pool2 + 6) = a2;
      CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
      NetioInsertWorkQueue(v7 + 80, v11);
      IppTraceAddressChangeNotificationEvent(a1, a3);
      if ( IppWolDebugEnabled )
      {
        if ( a2 == 2 )
        {
          *(_BYTE *)(a1 + 232) |= 1u;
        }
      }
    }
    else
    {
      if ( IppWolDebugEnabled && a2 == 2 )
      {
        *(_BYTE *)(a1 + 232) |= 2u;
      }
      if ( unk_1C0222703 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v9,
          L"address change notify workitem (IPNG)");
      }
    }
  }
  else if ( IppWolDebugEnabled && a2 == 2 )
  {
    *(_BYTE *)(a1 + 232) |= 4u;
  }
}
