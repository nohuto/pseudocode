/*
 * XREFs of WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C004DF90
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0013A50 (TcpCleanupTcbWorkQueueRoutine.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C004E364 (WfpAleEndpointTeardownHandler.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C004F0A0 (TcpCleanupEndpointWorkQueueRoutine.c)
 * Callees:
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C004E044 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpAleDereferenceEndpoint @ 0x1C004E480 (WfpAleDereferenceEndpoint.c)
 *     WfpAleDecrementWaitRef @ 0x1C005026C (WfpAleDecrementWaitRef.c)
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0069630 (WfpAcquireFastWriteLock.c)
 *     WfpAlepReleasePeerInformation @ 0x1C0171734 (WfpAlepReleasePeerInformation.c)
 */

__int64 __fastcall WfpAlepEndpointCleanupWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rbx
  __int64 v4; // rcx
  _QWORD **v5; // rdi
  __int64 result; // rax
  _QWORD *v7; // rax
  __int64 v8; // rcx
  _BYTE *v9; // rcx
  bool v10; // zf
  __int64 v11; // rax
  __int16 v12; // [rsp+30h] [rbp+8h] BYREF
  char v13; // [rsp+32h] [rbp+Ah]

  v12 = 0;
  v13 = 0;
  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = v2 - 77;
    if ( (v3[6] & 0x40) != 0 )
      _InterlockedAnd((volatile signed __int32 *)v3 + 12, 0xFFFFFFBF);
    if ( (*((_DWORD *)v3 + 12) & 0x80u) != 0 )
      _InterlockedAnd((volatile signed __int32 *)v3 + 12, 0xFFFFFF7F);
    if ( (*((_DWORD *)v3 + 13) & 0x40000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)v3 + 13, 0xFFFBFFFF);
    while ( !(unsigned __int8)WfpAlepFreeRemoteEndpointsForEndpointContext(v3) )
      ;
    v4 = v3[91];
    if ( v4 )
    {
      WfpAleDereferenceEndpoint(v4, 18LL);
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
          __fastfail(3u);
        *v5 = (_QWORD *)v8;
        *(_QWORD *)(v8 + 8) = v5;
        v9 = v7 - 1;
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
        _InterlockedDecrement((volatile signed __int32 *)(v11 + 4));
    }
    result = WfpAleDecrementWaitRef(v3 + 16);
  }
  while ( a1 );
  return result;
}
