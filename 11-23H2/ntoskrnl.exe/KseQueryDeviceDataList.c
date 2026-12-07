/*
 * XREFs of KseQueryDeviceDataList
 * Callers:
 *     ExpGetDeviceDataInformation
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     KsepCacheDeviceFree
 *     KsepCacheLookup
 *     KsepDbCacheInsertDevice
 *     KsepDbCacheQueryDeviceDataList
 *     KsepDbCacheReadDevice
 *     KsepDbQueryRegistryDeviceDataList
 *     KsepShimDbChanged
 *     KseResetDeviceCache
 *     memset
 *     RtlInitUnicodeString
 */

__int64 __fastcall KseQueryDeviceDataList(wchar_t *SourceString, char *a2, unsigned int a3, _DWORD *a4)
{
  int RegistryDeviceDataList; // edi
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v10; // rcx
  void **v11; // rax
  volatile signed __int64 *v12; // rsi
  void **v13; // rbx
  void **v15; // [rsp+20h] [rbp-78h] BYREF
  _QWORD v16[10]; // [rsp+30h] [rbp-68h] BYREF

  memset(v16, 0, 0x44uLL);
  v15 = 0LL;
  if ( dword_140C64DF4 != 2 || (KseEngine & 2) != 0 )
  {
    return (unsigned int)-1073741275;
  }
  if ( !SourceString || !a4 )
  {
    return (unsigned int)-1073741811;
  }
  RegistryDeviceDataList = KsepDbQueryRegistryDeviceDataList(SourceString, a2, a3, a4, (__int64)v15);
  if ( RegistryDeviceDataList == -1073741275 )
  {
    if ( (unsigned int)KsepShimDbChanged() )
    {
      KseResetDeviceCache();
LABEL_13:
      RegistryDeviceDataList = KsepDbCacheReadDevice(SourceString, &v15);
      if ( RegistryDeviceDataList >= 0 )
      {
        v13 = v15;
        RegistryDeviceDataList = KsepDbCacheQueryDeviceDataList((__int64)v15, a2, a3, a4, (__int64)v15);
        if ( (int)KsepDbCacheInsertDevice(SourceString, (__int64)v13) < 0 )
        {
          KsepCacheDeviceFree(v13);
        }
      }
      return (unsigned int)RegistryDeviceDataList;
    }
    RtlInitUnicodeString((PUNICODE_STRING)&v16[5], SourceString);
    CurrentThread = KeGetCurrentThread();
    v10 = qword_140C64E38;
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockExclusiveEx(v10, 0);
    v11 = (void **)KsepCacheLookup((__int64)qword_140C64E38, (__int64)v16);
    v15 = v11;
    if ( v11 )
    {
      RegistryDeviceDataList = KsepDbCacheQueryDeviceDataList((__int64)v11, a2, a3, a4, (__int64)v15);
    }
    v12 = (volatile signed __int64 *)qword_140C64E38;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)qword_140C64E38, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v12);
    }
    KeAbPostRelease((ULONG_PTR)v12);
    KeLeaveCriticalRegion();
    if ( !v15 )
    {
      goto LABEL_13;
    }
  }
  return (unsigned int)RegistryDeviceDataList;
}
