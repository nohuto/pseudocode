/*
 * XREFs of RssActivityAttachClient
 * Callers:
 *     <none>
 * Callees:
 *     RssUpdateAllPrimaryInterfaces
 */

__int64 __fastcall RssActivityAttachClient(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  _QWORD *Pool2; // rax
  _QWORD *v7; // rbx
  KIRQL v8; // al
  _QWORD *v9; // rcx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'cssR');
  v7 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  Pool2[2] = a5;
  *a6 = Pool2;
  v8 = KeAcquireSpinLockRaiseToDpc(&RssActivityClientListLock);
  v9 = p1;
  if ( *(__int64 **)p1 != &RssActivityClientList )
  {
    __fastfail(3u);
  }
  *v7 = &RssActivityClientList;
  v7[1] = v9;
  *v9 = v7;
  p1 = v7;
  KeReleaseSpinLock(&RssActivityClientListLock, v8);
  RssUpdateAllPrimaryInterfaces((__int64)v7);
  return 0LL;
}
