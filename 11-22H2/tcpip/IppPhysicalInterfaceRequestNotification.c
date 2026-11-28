/*
 * XREFs of IppPhysicalInterfaceRequestNotification @ 0x1C019D5DC
 * Callers:
 *     IppPhysicalInterfaceRequestSetTimeout @ 0x1C0014D68 (IppPhysicalInterfaceRequestSetTimeout.c)
 *     IppCleanupPhysicalInterfaceRequestManager @ 0x1C019CFC0 (IppCleanupPhysicalInterfaceRequestManager.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C019D1A8 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     IppPhysicalInterfaceNotificationTimeoutRoutine @ 0x1C019D4B0 (IppPhysicalInterfaceNotificationTimeoutRoutine.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 *     IppDereferenceNsiClientContext @ 0x1C00ABC34 (IppDereferenceNsiClientContext.c)
 */

__int64 __fastcall IppPhysicalInterfaceRequestNotification(__int64 a1, __int64 a2)
{
  __int64 Pool2; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  _OWORD *v7; // rcx
  _OWORD *v8; // rax
  __int128 v9; // xmm1

  if ( !RoReferenceEx((volatile signed __int32 *)(a2 + 19536)) )
    return 3221225473LL;
  if ( !*(_BYTE *)(*(_QWORD *)(a2 + 19528) + 51LL)
    || (Pool2 = ExAllocatePool2(64LL, 312LL, 1735290953LL), (v5 = Pool2) == 0) )
  {
    IppDereferenceNsiClientContext(a2);
    return 3221225473LL;
  }
  v6 = 2LL;
  *(_QWORD *)(Pool2 + 8) = a2;
  v7 = (_OWORD *)(Pool2 + 16);
  v8 = (_OWORD *)(a1 + 80);
  do
  {
    *v7 = *v8;
    v7[1] = v8[1];
    v7[2] = v8[2];
    v7[3] = v8[3];
    v7[4] = v8[4];
    v7[5] = v8[5];
    v7[6] = v8[6];
    v7 += 8;
    v9 = v8[7];
    v8 += 8;
    *(v7 - 1) = v9;
    --v6;
  }
  while ( v6 );
  *v7 = *v8;
  *((_QWORD *)v7 + 2) = *((_QWORD *)v8 + 2);
  *(_OWORD *)(v5 + 296) = *(_OWORD *)(a1 + 360);
  NetioInsertWorkQueue(a2 + 22632, v5);
  return 0LL;
}
