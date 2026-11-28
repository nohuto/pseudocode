/*
 * XREFs of IppNotifyRouteChange @ 0x1C0095AEC
 * Callers:
 *     IppCommitSetAllRouteParameters @ 0x1C000648C (IppCommitSetAllRouteParameters.c)
 *     TcpNotifyTcbDelay @ 0x1C001E1AC (TcpNotifyTcbDelay.c)
 *     IppDeleteUnicastRoute @ 0x1C009100C (IppDeleteUnicastRoute.c)
 *     IppUpdateRouteDgdState @ 0x1C0178610 (IppUpdateRouteDgdState.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 *     IppLogRouteNotificationEvent @ 0x1C0095C10 (IppLogRouteNotificationEvent.c)
 *     IppDereferenceNsiClientContext @ 0x1C00963CC (IppDereferenceNsiClientContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

char __fastcall IppNotifyRouteChange(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 *v3; // rax
  __int64 v7; // rsi
  __int64 v8; // rbx
  __int64 Pool2; // rax
  __int64 v10; // rdi
  __int64 v11; // r8

  v3 = *(__int64 **)(a1 + 48);
  v7 = *v3;
  v8 = *(_QWORD *)(*v3 + 40);
  if ( (*(_BYTE *)(*v3 + 64) & 0x40) != 0 )
  {
    LOBYTE(v3) = RoReferenceEx((volatile signed __int32 *)(v8 + 19536));
    if ( (_BYTE)v3 )
    {
      if ( *(_BYTE *)(*(_QWORD *)(v8 + 19528) + 46LL) )
      {
        Pool2 = ExAllocatePool2(64LL, 136LL, 1735290953LL);
        v10 = Pool2;
        if ( Pool2 )
        {
          *(_DWORD *)(Pool2 + 24) = a2;
          *(_QWORD *)(Pool2 + 16) = Pool2 + 56;
          *(_QWORD *)(Pool2 + 8) = IppNotifyRouteChangeAtPassive;
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(v8 + 200))(a1, a2, *(_QWORD *)(Pool2 + 16));
          NetioInsertWorkQueue(v7 + 80, v10);
          LOBYTE(v3) = IppLogRouteNotificationEvent(a1, a3);
        }
        else
        {
          IppDereferenceNsiClientContext(v8);
          LOBYTE(v3) = byte_1C0219083;
          if ( byte_1C0219083 < 0 )
            LOBYTE(v3) = McTemplateK0z_EtwWriteTransfer(
                           &MICROSOFT_TCPIP_PROVIDER_Context,
                           &TCPIP_MEMORY_FAILURES,
                           v11,
                           L"route change notify workitem (IPNG)");
        }
      }
      else
      {
        LOBYTE(v3) = IppDereferenceNsiClientContext(v8);
      }
    }
  }
  return (char)v3;
}
