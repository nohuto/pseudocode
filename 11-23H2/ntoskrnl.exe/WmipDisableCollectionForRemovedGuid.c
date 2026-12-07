/*
 * XREFs of WmipDisableCollectionForRemovedGuid
 * Callers:
 *     WmipGenerateRegistrationNotification
 *     WmipUpdateDataSource
 * Callees:
 *     __security_check_cookie
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     WmipDoDisableRequest
 *     WmipFindGEByGuid
 *     WmipReleaseCollectionEnabled
 *     WmipSendWmiIrp
 *     WmipUnreferenceEntry
 */

int __fastcall WmipDisableCollectionForRemovedGuid(_QWORD *a1, __int64 a2)
{
  _QWORD *GEByGuid; // rax
  __int64 v5; // rbx
  __int128 v6; // xmm0
  __int64 v7; // rax
  __int64 v8; // rax
  __int128 v10; // [rsp+30h] [rbp-50h] BYREF
  LARGE_INTEGER v11[2]; // [rsp+40h] [rbp-40h] BYREF
  UNICODE_STRING v12[2]; // [rsp+50h] [rbp-30h] BYREF

  *(_OWORD *)&v11[0].LowPart = 0LL;
  memset(v12, 0, sizeof(v12));
  GEByGuid = WmipFindGEByGuid(a1, 0);
  v5 = (__int64)GEByGuid;
  if ( GEByGuid )
  {
    KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
    if ( *(_DWORD *)(v5 + 88) && (*(_DWORD *)(a2 + 16) & 0x82000) == 0x2000 )
    {
      *(_DWORD *)(a2 + 16) &= ~0x2000u;
      *(_DWORD *)(v5 + 16) |= 2u;
      KeReleaseMutex(&WmipSMMutex, 0);
      v6 = *(_OWORD *)a1;
      v7 = *(_QWORD *)(a2 + 64);
      v11[0].LowPart = 48;
      *(_OWORD *)&v12[0].Buffer = v6;
      WmipSendWmiIrp(5u, *(_DWORD *)(v7 + 56), (UNICODE_STRING *)&v12[0].Buffer, 0x30u, (__int64)v11, &v10);
      KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
      if ( *(_DWORD *)(v5 + 88) )
      {
        *(_DWORD *)(v5 + 16) &= ~2u;
      }
      else
      {
        WmipDoDisableRequest(v5, 1, 2);
      }
    }
    if ( *(_DWORD *)(v5 + 92) && (*(_DWORD *)(a2 + 16) & 0x4000) != 0 )
    {
      *(_DWORD *)(v5 + 16) |= 4u;
      *(_DWORD *)(a2 + 16) &= ~0x4000u;
      KeReleaseMutex(&WmipSMMutex, 0);
      v8 = *(_QWORD *)(a2 + 64);
      *(_OWORD *)&v11[0].LowPart = 0LL;
      v11[0].LowPart = 48;
      memset(v12, 0, sizeof(v12));
      *(UNICODE_STRING *)&v12[0].Buffer = *(UNICODE_STRING *)a1;
      WmipSendWmiIrp(7u, *(_DWORD *)(v8 + 56), (UNICODE_STRING *)&v12[0].Buffer, 0x30u, (__int64)v11, &v10);
      KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
      if ( *(_DWORD *)(v5 + 92) )
      {
        *(_DWORD *)(v5 + 16) &= ~4u;
        WmipReleaseCollectionEnabled(v5);
      }
      else
      {
        WmipDoDisableRequest(v5, 0, 4);
      }
    }
    WmipUnreferenceEntry((__int64)&WmipGEChunkInfo, (volatile signed __int64 *)v5);
    LODWORD(GEByGuid) = KeReleaseMutex(&WmipSMMutex, 0);
  }
  return (int)GEByGuid;
}
