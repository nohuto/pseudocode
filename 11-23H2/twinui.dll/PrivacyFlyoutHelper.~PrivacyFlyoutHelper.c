/*
 * XREFs of ??1PrivacyFlyoutHelper@@EEAA@XZ
 * Callers:
 *     ??_EPrivacyFlyoutHelper@@EEAAPEAXI@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ
 *     ?RemoveAll@?$CTSimpleArray@PEAX$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAX@@V?$CSimpleArrayStandardCompareHelper@PEAX@@V?$CSimpleArrayStandardMergeHelper@PEAX@@@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall PrivacyFlyoutHelper::~PrivacyFlyoutHelper(PrivacyFlyoutHelper *this)
{
  _TP_TIMER *v2; // rcx
  unsigned __int64 i; // rbp
  _QWORD *v4; // rdi
  unsigned __int64 j; // r14

  *(_QWORD *)this = &PrivacyFlyoutHelper::`vftable'{for `IImmersiveApplicationNotification'};
  *((_QWORD *)this + 1) = &PrivacyFlyoutHelper::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ILockScreenAppRunningCallback,IDesktopVisibilityChangesNotification,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &PrivacyFlyoutHelper::`vftable'{for `IDesktopVisibilityChangesNotification'};
  *((_QWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveApplicationNotification,ILockScreenAppRunningCallback,IDesktopVisibilityChangesNotification,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( *((_QWORD *)this + 8) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)this + 8) = 0LL;
  }
  if ( *((_QWORD *)this + 9) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)this + 9) = 0LL;
  }
  v2 = (_TP_TIMER *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    if ( IsThreadpoolTimerSet(v2) )
    {
      SetThreadpoolTimer(*((PTP_TIMER *)this + 10), 0LL, 0, 0);
      WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 10), 1);
    }
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 10));
    *((_QWORD *)this + 10) = 0LL;
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 25);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 24);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 22);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 20);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 19);
  for ( i = 0LL; i < *((_QWORD *)this + 15); ++i )
  {
    v4 = *(_QWORD **)(*((_QWORD *)this + 14) + 8 * i);
    if ( v4 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(v4 + 4));
      for ( j = 0LL; j < v4[1]; ++j )
      {
        CTContainer_PolicyLocalMem::DestroyMem(*(void **)(*v4 + 8 * j));
      }
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v4);
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v4);
      operator delete((__int64)v4);
    }
  }
  CTSimpleArray<void *,4294967294,CTPolicyCoTaskMem<void *>,CSimpleArrayStandardCompareHelper<void *>,CSimpleArrayStandardMergeHelper<void *>>::RemoveAll((__int64)this + 112);
  CTSimpleArray<void *,4294967294,CTPolicyCoTaskMem<void *>,CSimpleArrayStandardCompareHelper<void *>,CSimpleArrayStandardMergeHelper<void *>>::RemoveAll((__int64)this + 112);
  *((_DWORD *)this + 15) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 6);
}
