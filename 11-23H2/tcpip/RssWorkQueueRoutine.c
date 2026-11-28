/*
 * XREFs of RssWorkQueueRoutine @ 0x1C02792D0
 * Callers:
 *     <none>
 * Callees:
 *     RssDereferenceAdapter @ 0x1C01C9B90 (RssDereferenceAdapter.c)
 *     RssQueueUpdateAdapterAtDpcLevel @ 0x1C0277854 (RssQueueUpdateAdapterAtDpcLevel.c)
 *     RssResetInitialStateUnderLock @ 0x1C0278318 (RssResetInitialStateUnderLock.c)
 *     RssUpdateAdapter @ 0x1C0278C6C (RssUpdateAdapter.c)
 */

void __fastcall RssWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbp
  KIRQL v3; // di
  char v4; // cl
  __int64 *v5; // rbx
  __int64 v6; // rcx
  KIRQL v7; // al
  int v8; // ebx

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    if ( v2 == (_QWORD *)&unk_1C0227800 )
    {
      v3 = KeAcquireSpinLockRaiseToDpc(&RssAdapterListLock);
      KeAcquireSpinLockAtDpcLevel(&RssReassignmentLock);
      v4 = byte_1C0223760;
      if ( (byte_1C0223760 & 2) != 0 )
      {
        RssResetInitialStateUnderLock();
        v4 = byte_1C0223760;
      }
      if ( (v4 & 4) != 0 )
      {
        v5 = (__int64 *)RssAdapterList;
        if ( (__int64 *)RssAdapterList != &RssAdapterList )
        {
          do
          {
            v6 = (__int64)v5;
            v5 = (__int64 *)*v5;
            RssQueueUpdateAdapterAtDpcLevel(v6);
          }
          while ( v5 != &RssAdapterList );
          v4 = byte_1C0223760;
        }
      }
      byte_1C0223760 = v4 & 0xF8;
      KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
      KeReleaseSpinLock(&RssAdapterListLock, v3);
    }
    else
    {
      v7 = KeAcquireSpinLockRaiseToDpc(v2 - 10);
      v8 = *((_DWORD *)v2 + 8);
      *((_DWORD *)v2 + 8) = v8 & 0xFFFFFFF6;
      KeReleaseSpinLock(v2 - 10, v7);
      if ( (v8 & 8) != 0 )
      {
        RssUpdateAdapter((__int64)(v2 - 12), (__int64)&unk_1C0223761);
        _InterlockedDecrement(&dword_1C022785C);
      }
      RssDereferenceAdapter((volatile signed __int32 *)v2 - 24);
    }
  }
  while ( a1 );
}
