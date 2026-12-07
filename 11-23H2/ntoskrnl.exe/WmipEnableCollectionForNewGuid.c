/*
 * XREFs of WmipEnableCollectionForNewGuid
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

int __fastcall WmipEnableCollectionForNewGuid(_QWORD *a1, __int64 a2)
{
  _QWORD *GEByGuid; // rax
  __int64 v5; // rbx
  int v6; // eax
  __int128 v7; // xmm0
  __int64 v8; // rax
  __int64 v9; // rax
  __int128 v11; // [rsp+30h] [rbp-50h] BYREF
  LARGE_INTEGER v12[2]; // [rsp+40h] [rbp-40h] BYREF
  UNICODE_STRING v13[2]; // [rsp+50h] [rbp-30h] BYREF

  *(_OWORD *)&v12[0].LowPart = 0LL;
  memset(v13, 0, sizeof(v13));
  GEByGuid = WmipFindGEByGuid(a1, 0);
  v5 = (__int64)GEByGuid;
  if ( GEByGuid )
  {
    KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
    if ( *(_DWORD *)(v5 + 88) )
    {
      v6 = *(_DWORD *)(a2 + 16);
      if ( (v6 & 0x82000) == 0 )
      {
        *(_DWORD *)(a2 + 16) = v6 | 0x2000;
        *(_DWORD *)(v5 + 16) |= 2u;
        KeReleaseMutex(&WmipSMMutex, 0);
        v7 = *(_OWORD *)a1;
        v8 = *(_QWORD *)(a2 + 64);
        v12[0].LowPart = 48;
        *(_OWORD *)&v13[0].Buffer = v7;
        WmipSendWmiIrp(4u, *(_DWORD *)(v8 + 56), (UNICODE_STRING *)&v13[0].Buffer, 0x30u, (__int64)v12, &v11);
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
    }
    if ( *(_DWORD *)(v5 + 92) && (*(_DWORD *)(a2 + 16) & 0x4004) == 4 )
    {
      *(_DWORD *)(v5 + 16) |= 4u;
      *(_DWORD *)(a2 + 16) |= 0x4000u;
      KeReleaseMutex(&WmipSMMutex, 0);
      v9 = *(_QWORD *)(a2 + 64);
      *(_OWORD *)&v12[0].LowPart = 0LL;
      v12[0].LowPart = 48;
      memset(v13, 0, sizeof(v13));
      *(UNICODE_STRING *)&v13[0].Buffer = *(UNICODE_STRING *)a1;
      WmipSendWmiIrp(6u, *(_DWORD *)(v9 + 56), (UNICODE_STRING *)&v13[0].Buffer, 0x30u, (__int64)v12, &v11);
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
