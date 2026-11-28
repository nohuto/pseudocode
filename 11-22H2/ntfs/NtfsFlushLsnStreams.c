/*
 * XREFs of NtfsFlushLsnStreams @ 0x1C017C93C
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C014A4A0 (NtfsCheckpointVolume.c)
 *     NtfsFlushLsnStreamsOnLogTooFull @ 0x1C017C7BC (NtfsFlushLsnStreamsOnLogTooFull.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C002C4F0 (NtfsFlushLsnStreamsReal.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     LfsFlushToLsn @ 0x1C00D4620 (LfsFlushToLsn.c)
 *     LfsQueryLastLsn @ 0x1C012F9A0 (LfsQueryLastLsn.c)
 */

__int64 __fastcall NtfsFlushLsnStreams(__int64 a1, __int64 a2, unsigned __int8 a3, unsigned __int8 a4, _BYTE *a5)
{
  __int64 LastLsn; // rax
  __int64 v8; // rcx
  __int64 v9; // r12
  unsigned int v10; // ebx
  struct _WORK_QUEUE_ITEM *p_WorkItem; // r14
  __int64 v12; // r15
  PVOID *p_Parameter; // rdi
  int v14; // edi
  int v15; // edx
  __int64 result; // rax
  __int64 v19; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C0h]
  __int128 v21; // [rsp+48h] [rbp-B8h] BYREF
  struct _KEVENT Event; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+70h] [rbp-90h] BYREF
  __int64 v24; // [rsp+78h] [rbp-88h]
  unsigned __int64 v25; // [rsp+80h] [rbp-80h]
  PERESOURCE Resource; // [rsp+88h] [rbp-78h]
  _BYTE *v27; // [rsp+90h] [rbp-70h]
  struct _WORK_QUEUE_ITEM WorkItem; // [rsp+A0h] [rbp-60h] BYREF

  v24 = a2;
  v19 = a2;
  v20 = a3;
  v27 = a5;
  memset(&Event, 0, sizeof(Event));
  v23 = 0LL;
  *(_DWORD *)((char *)&v20 + 1) = a4;
  v21 = (unsigned __int64)NtfsLargeMax;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1119842LL);
  Resource = (PERESOURCE)(a2 + 832);
  ExReleaseResourceLite((PERESOURCE)(a2 + 832));
  *a5 = 0;
  LastLsn = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
  v8 = *(_QWORD *)(a2 + 232);
  *(_QWORD *)&v21 = LastLsn;
  LfsFlushToLsn(v8, NtfsLargeMax);
  v9 = v24;
  v25 = (unsigned __int64)&v23 & -(__int64)(a4 != 0);
  v10 = (a4 != 0) + 1;
  do
  {
    BYTE2(v20) = v10 == 1;
    _InterlockedIncrement((volatile signed __int32 *)&v21 + 2);
    if ( (*(_DWORD *)(a1 + 16) & 0x200) != 0 )
    {
      p_WorkItem = &WorkItem;
      v12 = 4LL;
      p_Parameter = &WorkItem.Parameter;
      do
      {
        _InterlockedIncrement((volatile signed __int32 *)&v21 + 2);
        *(p_Parameter - 3) = 0LL;
        *(p_Parameter - 1) = NtfsFlushLsnStreamsWorker;
        *p_Parameter = &v19;
        ExQueueWorkItem(p_WorkItem++, CriticalWorkQueue);
        p_Parameter += 4;
        --v12;
      }
      while ( v12 );
    }
    v23 = v21;
    v14 = NtfsFlushLsnStreamsReal(a1, v9, a3, a4, SBYTE2(v20), v25);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v21 + 2, 0xFFFFFFFF) != 1 )
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v15 = HIDWORD(v21);
    if ( v14 < 0 )
      v15 = v14;
    ++v10;
    HIDWORD(v21) = v15;
  }
  while ( v10 <= 2 );
  ExAcquireResourceExclusiveLite(Resource, 1u);
  result = HIDWORD(v21);
  *v27 = 1;
  return result;
}
