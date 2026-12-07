/*
 * XREFs of HalpIommuUnblockDevice
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     HalpIommuCheckDpptException
 *     HalpIommuCheckExceptionList
 *     HalpIommuCreateDevice
 *     HalpIommuCreateIncreaseAliasTrack
 *     HalpIommuDeleteDevice
 *     HalpIommuGetAcpiDeviceMapCount
 *     HalpIommuJoinDmaDomain
 *     HalpIommuQueryAcpiDeviceMapping
 *     HalpMmAllocCtxFree
 *     KeAbPostRelease
 */

__int64 __fastcall HalpIommuUnblockDevice(__int128 *Src, void *a2, __int64 **a3)
{
  __int64 v3; // r14
  __int128 *v6; // rdi
  char v7; // r15
  __int64 v8; // rcx
  _DWORD *v9; // rcx
  int AcpiDeviceMapping; // eax
  __int128 *v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  int v15; // ebx
  __int64 *v16; // rdi
  char v17; // si
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // [rsp+30h] [rbp-30h] BYREF
  __int64 v21; // [rsp+38h] [rbp-28h] BYREF
  __int128 v22; // [rsp+40h] [rbp-20h] BYREF
  __int64 v23; // [rsp+50h] [rbp-10h]
  char v24; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v25; // [rsp+A8h] [rbp+48h] BYREF

  v24 = 0;
  *a3 = 0LL;
  v25 = 0LL;
  v3 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v20 = 0LL;
  v6 = Src;
  v7 = 0;
  if ( !HalpIommuCheckDpptException(Src) && !HalpIommuCheckExceptionList(v8) )
  {
    if ( HalpHvIommu && !HalpHvIommuDeviceDomain )
    {
      return 3221225659LL;
    }
    if ( *v9 == 2 )
    {
      AcpiDeviceMapping = HalpIommuQueryAcpiDeviceMapping((__int64)v9, (__int64)&v22);
      v12 = &v22;
      if ( AcpiDeviceMapping < 0 )
      {
        v12 = v6;
      }
      v6 = v12;
    }
    v13 = HalpIommuCreateDevice((__int64)v6, a2, 0LL, 2, &v25);
    v15 = v13;
    if ( v13 >= 0 )
    {
      v17 = 1;
      if ( *(_DWORD *)v6 == 1
        && ((unsigned int)HalpIommuGetAcpiDeviceMapCount((__int64)v6) > 1 || (*((_BYTE *)v6 + 4) & 1) != 0) )
      {
        ExAcquirePushLockExclusiveEx(&HalpDeviceBlockUnblockPushLock, 0);
        v7 = 1;
        v15 = HalpIommuCreateIncreaseAliasTrack(v6, &v20);
        if ( v15 < 0 )
        {
          goto LABEL_26;
        }
        v3 = v20;
        if ( *(__int64 *)(v20 + 24) > 1 )
        {
          goto LABEL_26;
        }
      }
      v16 = (__int64 *)v25;
      if ( HalpHvIommu )
      {
        v18 = *(_QWORD *)(v25 + 32);
        v21 = 0LL;
        v15 = ((__int64 (__fastcall *)(__int64, __int64 *))qword_140C626F0)(v18, &v21);
      }
      else
      {
        v15 = HalpIommuJoinDmaDomain(v25, HalpIommuBypassDomain, &v24);
        if ( v15 == -1073741776 && (v24 & 1) != 0 )
        {
          v15 = 0;
          HalpIommuDeleteDevice(v16);
          v16 = 0LL;
          v25 = 0LL;
          v17 = 0;
        }
      }
      if ( v7 )
      {
LABEL_26:
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)&HalpDeviceBlockUnblockPushLock,
                0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)&HalpDeviceBlockUnblockPushLock);
        }
        KeAbPostRelease((ULONG_PTR)&HalpDeviceBlockUnblockPushLock);
        v3 = v20;
        v16 = (__int64 *)v25;
      }
      if ( v15 >= 0 )
      {
        goto LABEL_13;
      }
      if ( v17 )
      {
        HalpIommuDeleteDevice(v16);
      }
    }
    else if ( v13 == -1073741275 )
    {
      v16 = (__int64 *)v25;
      v15 = 0;
LABEL_13:
      *a3 = v16;
      return (unsigned int)v15;
    }
    if ( v3 )
    {
      v19 = *(_QWORD *)(v3 + 16);
      if ( v19 )
      {
        HalpMmAllocCtxFree(v14, v19);
      }
      HalpMmAllocCtxFree(v14, v3);
    }
    return (unsigned int)v15;
  }
  return 0LL;
}
