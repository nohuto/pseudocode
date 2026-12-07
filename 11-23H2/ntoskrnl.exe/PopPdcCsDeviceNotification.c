/*
 * XREFs of PopPdcCsDeviceNotification
 * Callers:
 *     NtPowerInformation
 *     PopPdcCsCheckSystemVolumeDevice
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     PopAcquirePolicyLock
 *     PopNetCompliantNicUpdate
 *     PopNetNonCompliantDeviceUpdate
 *     PopNetUpdateCsConsumptionFlags
 *     PopPdcUpdateDeviceCompliance
 *     PopReleasePolicyLock
 */

__int64 __fastcall PopPdcCsDeviceNotification(__int64 a1)
{
  unsigned int v1; // edi
  struct _KTHREAD *CurrentThread; // rax
  _DWORD *v4; // rcx
  _DWORD *v5; // r8
  char v6; // al
  _QWORD *Pool2; // rax
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  _QWORD *v10; // rdx
  void **v11; // rax
  __int64 v12; // rdx

  v1 = 0;
  if ( !PopPlatformAoAc )
  {
    return v1;
  }
  if ( *(_DWORD *)(a1 + 8) > 4u )
  {
    return (unsigned int)-1073741811;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(&PopPdcDeviceListLock, 0);
  v4 = PopPdcDeviceList;
  v5 = 0LL;
  v6 = 0;
  if ( PopPdcDeviceList != (_UNKNOWN *)&PopPdcDeviceList )
  {
    while ( 1 )
    {
      v5 = v4;
      if ( *((_QWORD *)v4 + 2) == *(_QWORD *)a1 )
      {
        break;
      }
      v4 = *(_DWORD **)v4;
      if ( v4 == (_DWORD *)&PopPdcDeviceList )
      {
        goto LABEL_8;
      }
    }
    v6 = 1;
  }
LABEL_8:
  if ( *(_BYTE *)(a1 + 12) )
  {
    if ( v6 )
    {
      ++v5[7];
    }
    else
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'oCSC');
      v8 = Pool2;
      if ( Pool2 )
      {
        Pool2[2] = *(_QWORD *)a1;
        *((_DWORD *)Pool2 + 6) = *(_DWORD *)(a1 + 8);
        *((_BYTE *)Pool2 + 32) = *(_BYTE *)(a1 + 13);
        *((_DWORD *)Pool2 + 7) = 1;
        v9 = off_140C091F0;
        if ( *off_140C091F0 == (_UNKNOWN *)&PopPdcDeviceList )
        {
          *v8 = &PopPdcDeviceList;
          v8[1] = v9;
          *v9 = v8;
          off_140C091F0 = (_UNKNOWN **)v8;
          goto LABEL_20;
        }
        goto LABEL_28;
      }
      v1 = -1073741801;
    }
  }
  else if ( v6 )
  {
    if ( (int)--v5[7] <= 0 )
    {
      v10 = *(_QWORD **)v4;
      if ( *(_DWORD **)(*(_QWORD *)v4 + 8LL) == v4 )
      {
        v11 = (void **)*((_QWORD *)v4 + 1);
        if ( *v11 == v4 )
        {
          *v11 = v10;
          v10[1] = v11;
          ExFreePoolWithTag(v5, 'oCSC');
LABEL_20:
          PopPdcUpdateDeviceCompliance();
          PopAcquirePolicyLock();
          v12 = *(int *)(a1 + 8);
          if ( (((_DWORD)v12 - 1) & 0xFFFFFFFC) != 0 || (_DWORD)v12 == 3 )
          {
            if ( PopCsDeviceCompliance[v12] == -1 )
            {
              PopNetNonCompliantDeviceUpdate(*(_BYTE *)(a1 + 12), v12);
            }
          }
          else
          {
            if ( *(_BYTE *)(a1 + 13) )
            {
              PopNetCompliantNicUpdate(*(_BYTE *)(a1 + 12));
            }
            PopNetUpdateCsConsumptionFlags();
          }
          PopReleasePolicyLock();
          goto LABEL_30;
        }
      }
LABEL_28:
      __fastfail(3u);
    }
  }
  else
  {
    v1 = -1073741811;
  }
LABEL_30:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopPdcDeviceListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PopPdcDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopPdcDeviceListLock);
  KeLeaveCriticalRegion();
  return v1;
}
