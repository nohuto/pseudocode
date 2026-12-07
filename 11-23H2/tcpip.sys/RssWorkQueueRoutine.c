/*
 * XREFs of RssWorkQueueRoutine
 * Callers:
 *     <none>
 * Callees:
 *     RssDereferenceAdapter
 *     RssQueueUpdateAdapterAtDpcLevel
 *     RssResetInitialStateUnderLock
 *     RssUpdateAdapter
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
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9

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
      RssDereferenceAdapter((__int64)(v2 - 12), v9, v10, v11);
    }
  }
  while ( a1 );
}
