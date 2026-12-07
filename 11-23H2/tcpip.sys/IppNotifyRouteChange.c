/*
 * XREFs of IppNotifyRouteChange
 * Callers:
 *     IppCommitSetAllRouteParameters
 *     IppDeleteUnicastRoute
 *     IppUpdateRouteDgdState
 *     TcpNotifyTcbDelay
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IppDereferenceNsiClientContext
 *     IppLogRouteNotificationEvent
 *     McTemplateK0z_EtwWriteTransfer
 *     RoReferenceEx
 */

void __fastcall IppNotifyRouteChange(__int64 a1, unsigned int a2, char a3)
{
  __int64 *v3; // rax
  __int64 v7; // rsi
  __int64 v8; // rbx
  _DWORD *Pool2; // rax
  __int64 v10; // rdi
  __int64 v11; // r8

  v3 = *(__int64 **)(a1 + 48);
  v7 = *v3;
  v8 = *(_QWORD *)(*v3 + 40);
  if ( (*(_BYTE *)(*v3 + 64) & 0x40) != 0 && RoReferenceEx((volatile signed __int32 *)(v8 + 19536)) )
  {
    if ( *(_BYTE *)(*(_QWORD *)(v8 + 19528) + 46LL) )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x88uLL, 'gnpI');
      v10 = (__int64)Pool2;
      if ( Pool2 )
      {
        Pool2[6] = a2;
        *((_QWORD *)Pool2 + 2) = Pool2 + 14;
        *((_QWORD *)Pool2 + 1) = IppNotifyRouteChangeAtPassive;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(v8 + 200))(a1, a2, *((_QWORD *)Pool2 + 2));
        NetioInsertWorkQueue(v7 + 80, v10);
        IppLogRouteNotificationEvent(a1, a3);
      }
      else
      {
        IppDereferenceNsiClientContext(v8);
        if ( unk_1C0222703 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v11,
            L"route change notify workitem (IPNG)");
        }
      }
    }
    else
    {
      IppDereferenceNsiClientContext(v8);
    }
  }
}
