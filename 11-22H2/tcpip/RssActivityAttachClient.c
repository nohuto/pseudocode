/*
 * XREFs of RssActivityAttachClient @ 0x1C00CF5A0
 * Callers:
 *     <none>
 * Callees:
 *     RssUpdateAllPrimaryInterfaces @ 0x1C00CF648 (RssUpdateAllPrimaryInterfaces.c)
 */

__int64 __fastcall RssActivityAttachClient(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 *a6)
{
  __int64 Pool2; // rax
  _QWORD *v7; // rbx
  KIRQL v8; // al
  _QWORD *v9; // rcx

  Pool2 = ExAllocatePool2(64LL, 24LL, 1668510546LL);
  v7 = (_QWORD *)Pool2;
  if ( !Pool2 )
    return 3221225495LL;
  *(_QWORD *)(Pool2 + 16) = a5;
  *a6 = Pool2;
  v8 = KeAcquireSpinLockRaiseToDpc(&RssActivityClientListLock);
  v9 = (_QWORD *)qword_1C021CD08;
  if ( *(__int64 **)qword_1C021CD08 != &RssActivityClientList )
    __fastfail(3u);
  *v7 = &RssActivityClientList;
  v7[1] = v9;
  *v9 = v7;
  qword_1C021CD08 = (__int64)v7;
  KeReleaseSpinLock(&RssActivityClientListLock, v8);
  RssUpdateAllPrimaryInterfaces(v7);
  return 0LL;
}
