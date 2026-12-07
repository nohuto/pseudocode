/*
 * XREFs of WfpAlepEndpointCleanupWorkQueueRoutine
 * Callers:
 *     TcpCleanupEndpointWorkQueueRoutine
 *     TcpCleanupTcbWorkQueueRoutine
 *     WfpAleEndpointTeardownHandler
 * Callees:
 *     WfpAcquireFastWriteLock
 *     WfpAleDecrementWaitRef
 *     WfpAleDereferenceEndpoint
 *     WfpAlepFreeRemoteEndpointsForEndpointContext
 *     WfpAlepReleasePeerInformation
 *     WfpReleaseFastWriteLock
 */

unsigned __int64 __fastcall WfpAlepEndpointCleanupWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rbx
  __int64 v4; // rcx
  _QWORD **v5; // rdi
  unsigned __int64 result; // rax
  _QWORD *v7; // rax
  __int64 v8; // rcx
  char *v9; // rcx
  bool v10; // zf
  __int64 v11; // rax
  _LOCK_STATE_EX v12; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v12.OldIrql = 0;
  v12.Flags = 0;
  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = v2 - 77;
    if ( (v3[6] & 0x40) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)v3 + 12, 0xFFFFFFBF);
    }
    if ( (*((_DWORD *)v3 + 12) & 0x80u) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)v3 + 12, 0xFFFFFF7F);
    }
    if ( (*((_DWORD *)v3 + 13) & 0x40000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)v3 + 13, 0xFFFBFFFF);
    }
    while ( !WfpAlepFreeRemoteEndpointsForEndpointContext(v3) )
    {
      ;
    }
    v4 = v3[91];
    if ( v4 )
    {
      WfpAleDereferenceEndpoint(v4, 18);
      v3[91] = 0LL;
    }
    v5 = (_QWORD **)(v3 + 73);
    while ( *v5 != v5 )
    {
      WfpAcquireFastWriteLock(&gAleHashtableLock, &v12);
      v7 = *v5;
      if ( *v5 != v5 )
      {
        v8 = *v7;
        if ( (_QWORD **)v7[1] != v5 || *(_QWORD **)(v8 + 8) != v7 )
        {
          __fastfail(3u);
        }
        *v5 = (_QWORD *)v8;
        *(_QWORD *)(v8 + 8) = v5;
        v9 = (char *)(v7 - 1);
        v10 = *((_BYTE *)v7 - 8) == 0;
        *((_BYTE *)v7 + 96) = 0;
        if ( v10 )
        {
          *v9 = 1;
          WfpAlepReleasePeerInformation(v9);
        }
      }
      WfpReleaseFastWriteLock(&gAleHashtableLock, &v12);
    }
    if ( gAleDebugEnabled )
    {
      v11 = v3[19];
      if ( v11 != 0xBADBADFABADBADFAuLL )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v11 + 4));
      }
    }
    result = WfpAleDecrementWaitRef((__int64)(v3 + 16));
  }
  while ( a1 );
  return result;
}
