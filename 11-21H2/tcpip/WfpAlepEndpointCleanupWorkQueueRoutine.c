/*
 * XREFs of WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C0065F80
 * Callers:
 *     WfpAleEndpointTeardownHandler @ 0x1C006BE20 (WfpAleEndpointTeardownHandler.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0071C90 (TcpCleanupTcbWorkQueueRoutine.c)
 * Callees:
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C0068A68 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpAleDereferenceEndpoint @ 0x1C0069AF0 (WfpAleDereferenceEndpoint.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00AF670 (WfpAcquireFastWriteLock.c)
 *     WfpAlepReleasePeerInformation @ 0x1C0162764 (WfpAlepReleasePeerInformation.c)
 */

__int64 __fastcall WfpAlepEndpointCleanupWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rbx
  int v4; // eax
  __int64 v5; // rcx
  _QWORD **v6; // rdi
  __int64 result; // rax
  _QWORD *v8; // rax
  __int64 v9; // rcx
  _SLIST_ENTRY *v10; // rcx
  bool v11; // zf
  __int16 v12; // [rsp+30h] [rbp+8h] BYREF
  char v13; // [rsp+32h] [rbp+Ah]

  v12 = 0;
  v13 = 0;
  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = v2 - 77;
    v4 = *((_DWORD *)v3 + 12);
    if ( (v4 & 0x40) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)v3 + 12, 0xFFFFFFBF);
      v4 = *((_DWORD *)v3 + 12);
    }
    if ( (v4 & 0x80u) != 0 )
      _InterlockedAnd((volatile signed __int32 *)v3 + 12, 0xFFFFFF7F);
    if ( (*((_DWORD *)v3 + 13) & 0x40000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)v3 + 13, 0xFFFBFFFF);
    while ( !(unsigned __int8)WfpAlepFreeRemoteEndpointsForEndpointContext(v3) )
      ;
    v5 = v3[91];
    if ( v5 )
    {
      WfpAleDereferenceEndpoint(v5, 18LL);
      v3[91] = 0LL;
    }
    v6 = (_QWORD **)(v3 + 73);
    while ( *v6 != v6 )
    {
      WfpAcquireFastWriteLock(&gAleHashtableLock, &v12);
      v8 = *v6;
      if ( *v6 != v6 )
      {
        v9 = *v8;
        if ( (_QWORD **)v8[1] != v6 || *(_QWORD **)(v9 + 8) != v8 )
          __fastfail(3u);
        *v6 = (_QWORD *)v9;
        *(_QWORD *)(v9 + 8) = v6;
        v10 = (_SLIST_ENTRY *)(v8 - 1);
        v11 = *((_BYTE *)v8 - 8) == 0;
        *((_BYTE *)v8 + 96) = 0;
        if ( v11 )
        {
          LOBYTE(v10->Next) = 1;
          WfpAlepReleasePeerInformation(v10);
        }
      }
      WfpReleaseFastWriteLock(&gAleHashtableLock, &v12);
    }
    result = WfpAleDereferenceEndpoint(v3, 1LL);
  }
  while ( a1 );
  return result;
}
