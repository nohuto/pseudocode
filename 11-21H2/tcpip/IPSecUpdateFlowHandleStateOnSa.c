/*
 * XREFs of IPSecUpdateFlowHandleStateOnSa @ 0x1C024F46C
 * Callers:
 *     IPsecHandleSALookupFailure @ 0x1C024F970 (IPsecHandleSALookupFailure.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     IsFlowHandleEntryPresent @ 0x1C0250958 (IsFlowHandleEntryPresent.c)
 */

void __fastcall IPSecUpdateFlowHandleStateOnSa(__int64 a1, __int64 a2)
{
  unsigned int v4; // eax
  _QWORD *v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF
  int v9; // [rsp+68h] [rbp+28h] BYREF
  __int64 v10; // [rsp+70h] [rbp+30h] BYREF
  _QWORD *v11; // [rsp+78h] [rbp+38h] BYREF

  v10 = 0LL;
  v11 = 0LL;
  v9 = 0;
  v4 = *(_DWORD *)(a2 + 116) - 1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v4 <= 1 )
  {
    if ( !KfdAleAcquireFlowHandleForFlow(a1, a1, &v10) )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 496), &LockHandle);
      if ( IsFlowHandleEntryPresent(a2, v10, &v9) || v9 || WfpPoolAllocNonPaged(24LL, 0x6C667049u, (__int64 *)&v11) )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      else
      {
        v5 = v11;
        v11[2] = v10;
        v6 = (_QWORD *)(a2 + 904);
        v7 = *(_QWORD *)(a2 + 904);
        if ( *(_QWORD *)(v7 + 8) != a2 + 904 )
          __fastfail(3u);
        *v5 = v7;
        v5[1] = v6;
        *(_QWORD *)(v7 + 8) = v5;
        *v6 = v5;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        KfdAleUpdateEndpointContextStatus(v10, 1LL, 13803LL);
      }
    }
    if ( v10 )
      KfdAleReleaseFlowHandleForFlow(a1);
  }
}
