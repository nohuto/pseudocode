/*
 * XREFs of IppUninitializeSessionState @ 0x1C0050664
 * Callers:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C004F0A0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     InetCleanupSessionInformationAf @ 0x1C00878CC (InetCleanupSessionInformationAf.c)
 *     IppInspectInjectRawSend @ 0x1C0189530 (IppInspectInjectRawSend.c)
 *     IpNlpCleanupSessionInfo @ 0x1C018A350 (IpNlpCleanupSessionInfo.c)
 *     IppCleanupSessionManager @ 0x1C018A400 (IppCleanupSessionManager.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C004D644 (IppDereferenceInterface.c)
 *     IppSetMulticastSessionState @ 0x1C007AEEC (IppSetMulticastSessionState.c)
 *     IppRemovePromiscuousReference @ 0x1C0096094 (IppRemovePromiscuousReference.c)
 *     IppRemoveAllMulticastReference @ 0x1C017FD3C (IppRemoveAllMulticastReference.c)
 */

void __fastcall IppUninitializeSessionState(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  _QWORD *v9; // rdi
  _QWORD *v10; // rdx
  _QWORD *v11; // rbx

  v2 = *(void **)a1;
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  v3 = *(void **)(a1 + 8);
  if ( v3 )
    IppDereferenceInterface(v3);
  v4 = *(void **)(a1 + 16);
  if ( v4 )
    IppDereferenceInterface(v4);
  v5 = *(_QWORD *)(a1 + 24);
  if ( v5 )
  {
    IppRemovePromiscuousReference(v5, *(unsigned __int8 *)(a1 + 50), 0LL, 0LL);
    IppDereferenceInterface(*(PVOID *)(a1 + 24));
  }
  v6 = *(_QWORD *)(a1 + 32);
  if ( v6 )
  {
    IppRemoveAllMulticastReference(v6, *(unsigned __int8 *)(a1 + 51), 0LL, 0LL);
    IppDereferenceInterface(*(PVOID *)(a1 + 32));
  }
  v7 = *(void **)(a1 + 56);
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  v8 = *(void **)(a1 + 72);
  if ( v8 )
    ExFreePoolWithTag(v8, 0);
  v9 = (_QWORD *)(a1 + 88);
  v10 = *(_QWORD **)(a1 + 88);
  if ( v10 != (_QWORD *)(a1 + 88) )
  {
    do
    {
      v11 = (_QWORD *)*v10;
      IppSetMulticastSessionState((int)v8, (int)v10, 0, 0, 0LL);
      v10 = v11;
    }
    while ( v11 != v9 );
  }
}
