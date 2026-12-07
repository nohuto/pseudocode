/*
 * XREFs of ExpLoadAndSortLicensingCacheDescriptors
 * Callers:
 *     SLQueryLicenseValueInternal
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExpSetLicenseTamperState
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     ntoskrnl_24
 *     qsort
 *     sub_140822150
 *     sub_1408221B4
 */

__int64 __fastcall ExpLoadAndSortLicensingCacheDescriptors(__int64 a1)
{
  signed __int64 *v2; // rdi
  int v3; // eax
  unsigned int v4; // esi
  unsigned int *v6; // rsi
  int v7; // r14d
  _DWORD *v8; // r12
  char v9; // al
  int v10; // [rsp+30h] [rbp-58h]
  struct _KTHREAD *CurrentThread; // [rsp+38h] [rbp-50h]
  struct _KTHREAD *v12; // [rsp+48h] [rbp-40h]
  char v13; // [rsp+98h] [rbp+10h]
  char v14; // [rsp+A0h] [rbp+18h]

  v10 = 0;
  v14 = 0;
  v13 = 0;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v2 = (signed __int64 *)(a1 + 46840);
  ExAcquirePushLockSharedEx((PULONG_PTR)(a1 + 46840), 0);
  if ( *(_BYTE *)(a1 + 46992) )
  {
    v10 = -1073741762;
  }
  else if ( *(_BYTE *)(a1 + 46828) )
  {
    v3 = 0;
    if ( !*(_DWORD *)(a1 + 46824) )
    {
      v3 = -1073741772;
    }
    v10 = v3;
  }
  else
  {
    v14 = 1;
  }
  if ( _InterlockedCompareExchange64(v2, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v2);
  }
  KeAbPostRelease((ULONG_PTR)v2);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  v4 = v10;
  if ( v10 >= 0 && v14 == 1 )
  {
    v12 = KeGetCurrentThread();
    --v12->KernelApcDisable;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v2, 0);
    if ( *(_BYTE *)(a1 + 46828) != 1 )
    {
      v6 = *(unsigned int **)a1;
      if ( *(_QWORD *)a1 )
      {
        v7 = sub_140822150((unsigned int **)a1);
        v10 = v7;
        if ( v7 >= 0 )
        {
LABEL_18:
          if ( (v6[3] & 1) != 0 )
          {
            ExpSetLicenseTamperState(a1, 2);
          }
          v8 = (_DWORD *)(a1 + 46824);
          if ( !*(_DWORD *)(a1 + 46824) )
          {
            v7 = sub_1408221B4((__int64)v6, 1, (void *)(a1 + 24), 0xB6Du, (unsigned int *)(a1 + 46824));
            v10 = v7;
          }
          if ( v7 < 0 )
          {
            if ( v7 == -1073741789 )
            {
              v10 = -1073741762;
              *(_BYTE *)(a1 + 46992) = 1;
              v13 = 1;
            }
          }
          else if ( *v8 )
          {
            qsort(
              (void *)(a1 + 24),
              (unsigned int)*v8,
              0x10uLL,
              (int (__cdecl *)(const void *, const void *))sub_14083A4D0);
            *(_BYTE *)(a1 + 46828) = 1;
          }
          else
          {
            *(_BYTE *)(a1 + 46828) = 1;
            v10 = -1073741772;
          }
        }
      }
      else
      {
        v6 = *(unsigned int **)(a1 + 46832);
        if ( v6 )
        {
          v7 = v10;
          goto LABEL_18;
        }
        v10 = -1073741762;
        *(_BYTE *)(a1 + 46992) = 1;
        v13 = 1;
      }
    }
    v9 = _InterlockedExchangeAdd64(v2, 0xFFFFFFFFFFFFFFFFuLL);
    if ( (v9 & 2) != 0 && (v9 & 4) == 0 )
    {
      ExfTryToWakePushLock(v2);
    }
    KeAbPostRelease((ULONG_PTR)v2);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    v4 = v10;
  }
  if ( v13 )
  {
    ntoskrnl_24(&KernelLicensingCacheCorrupt);
  }
  return v4;
}
