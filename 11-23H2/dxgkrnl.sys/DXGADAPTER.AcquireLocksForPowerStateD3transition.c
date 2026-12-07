/*
 * XREFs of ?AcquireLocksForPowerStateD3transition@DXGADAPTER@@QEAAXXZ
 * Callers:
 *     ?AcquireCoreSync@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_LEVEL@@@Z
 * Callees:
 *     ?AcquireCoreResourceExclusive@DXGADAPTER@@AEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEAD@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEAD@Z
 *     ?ReleaseLocksForPowerStateD3transition@DXGADAPTER@@QEAAXXZ
 *     ?TryAcquireDeviceLockForAllDevices@ADAPTER_RENDER@@QEAAEW4DXGADAPTER_DEVICELISTTYPE@@@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGADAPTER::AcquireLocksForPowerStateD3transition(DXGADAPTER *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  unsigned __int64 *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx

  v2 = *((_QWORD *)this + 366);
  if ( !v2
    || ADAPTER_RENDER::TryAcquireDeviceLockForAllDevices(v2, 2)
    && ADAPTER_RENDER::TryAcquireDeviceLockForAllDevices(*((_QWORD *)this + 366), 1) )
  {
    DXGADAPTER::AcquireCoreResourceExclusive((__int64)this, 2, 1);
    if ( DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)this) )
    {
      v3 = *((_QWORD *)this + 366);
      if ( !v3 )
      {
        goto LABEL_10;
      }
      if ( DXGADAPTER::IsDxgmms2(this) )
      {
        goto LABEL_25;
      }
      if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(*(PERESOURCE **)(v3 + 16)) )
      {
        WdLogSingleEntry1(1LL, 4504LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"IsCoreResourceExclusiveOwner()",
          4504LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( !*(_QWORD *)(v3 + 1376) )
      {
LABEL_25:
        if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 366) + 760LL) + 8LL)
                                                        + 1072LL))(*(_QWORD *)(*((_QWORD *)this + 366) + 768LL))
          && !(*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 366) + 736LL) + 8LL)
                                                        + 928LL))(*(_QWORD *)(*((_QWORD *)this + 366) + 744LL))
          && !*((_BYTE *)this + 2870) )
        {
LABEL_10:
          KeEnterCriticalRegion();
          if ( ExTryAcquirePushLockExclusiveEx((PULONG_PTR)this + 13, 0) )
          {
            *((_QWORD *)this + 14) = KeGetCurrentThread();
            v4 = (unsigned __int64 *)((char *)this + 104);
            if ( !*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 27) + 64LL) + 4104LL) )
            {
              *((_DWORD *)this + 40) = 1;
              *((_QWORD *)this + 14) = 0LL;
              ExReleasePushLockExclusiveEx(v4, 0);
              KeLeaveCriticalRegion();
              v5 = *((_QWORD *)this + 366);
              if ( v5 )
              {
                *(_QWORD *)(v5 + 32) = 0LL;
                ExReleasePushLockExclusiveEx((PULONG_PTR)(v5 + 24), 0);
                KeLeaveCriticalRegion();
                v6 = *((_QWORD *)this + 366);
                *(_QWORD *)(v6 + 56) = 0LL;
                ExReleasePushLockExclusiveEx((PULONG_PTR)(v6 + 48), 0);
                KeLeaveCriticalRegion();
              }
              return;
            }
            *((_QWORD *)this + 14) = 0LL;
            ExReleasePushLockExclusiveEx(v4, 0);
          }
          KeLeaveCriticalRegion();
        }
      }
    }
  }
  if ( DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)this) )
  {
    DXGADAPTER::ReleaseCoreResource((PERESOURCE *)this, 0LL);
  }
  DXGADAPTER::ReleaseLocksForPowerStateD3transition(this);
}
