/*
 * XREFs of WmipGenerateRegistrationNotification
 * Callers:
 *     WmipAddDataSource
 *     WmipRemoveDS
 * Callees:
 *     ExFreePoolWithTag
 *     WmipCachePtrs
 *     WmipDisableCollectionForRemovedGuid
 *     WmipEnableCollectionForNewGuid
 *     WmipReferenceEntry
 *     WmipSendGuidUpdateNotifications
 *     WmipUnreferenceEntry
 */

__int64 __fastcall WmipGenerateRegistrationNotification(ULONG_PTR a1, int a2)
{
  unsigned int v4; // edx
  _OWORD **v5; // rbx
  _QWORD *v6; // rdi
  _QWORD *v7; // rsi
  unsigned int v9; // [rsp+60h] [rbp+8h] BYREF
  int v10; // [rsp+70h] [rbp+18h] BYREF
  _OWORD **v11; // [rsp+78h] [rbp+20h] BYREF

  WmipReferenceEntry(a1);
  v4 = 0;
  v10 = 0;
  v5 = 0LL;
  v6 = *(_QWORD **)(a1 + 40);
  v9 = 0;
  v11 = 0LL;
  if ( v6 != (_QWORD *)(a1 + 40) )
  {
    do
    {
      if ( (*(_DWORD *)(v6 - 3) & 8) == 0 )
      {
        v7 = (_QWORD *)(v6[2] + 72LL);
        WmipCachePtrs((__int64)v7, (__int64)(v6 - 5), &v9, &v10, (const void **)&v11);
        if ( a2 == 1 )
        {
          WmipEnableCollectionForNewGuid(v7, (__int64)(v6 - 5));
        }
        else if ( a2 == 2 )
        {
          WmipDisableCollectionForRemovedGuid(v7, (__int64)(v6 - 5));
        }
      }
      v6 = (_QWORD *)*v6;
    }
    while ( v6 != (_QWORD *)(a1 + 40) );
    v5 = v11;
    v4 = v9;
  }
  WmipSendGuidUpdateNotifications(a2, v4, v5);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  return WmipUnreferenceEntry((__int64)&WmipDSChunkInfo, (volatile signed __int64 *)a1);
}
