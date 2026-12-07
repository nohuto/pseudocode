/*
 * XREFs of ?Unregister@CGITRegistrationList@@QEAAJK@Z
 * Callers:
 *     ?Unregister@BroadcastDVRComponent@@UEAAJK@Z
 *     ?Unregister@CFullScreenManager@@UEAAJK@Z
 *     ?Unregister@FullScreenPositioner@@UEAAJK@Z
 *     ?Unregister@MultitaskingViewVisibilityService@@UEAAJK@Z
 *     ?UnregisterBeginEndListener@ObservableObjectArray@@UEAAJK@Z
 *     ?UnregisterForAppLayoutChanges@TabletModePositionerManager@@UEAAJK@Z
 *     ?UnregisterForApplicationViewChanges@ApplicationViewFilteredCollection@@UEAAJK@Z
 *     ?UnregisterForDesktopVisibilityChanges@CPerMonitorDesktopVisibilityService@@UEAAJK@Z
 *     ?UnregisterForShowMoveSizeEvents@ViewPresentationMediator@@UEAAJK@Z
 *     ?UnregisterForWindowGroupingEvents@ViewPresentationMediator@@UEAAJK@Z
 *     ?UnregisterForWindowSnappingEvents@CShellSnapComponent@@UEAAJK@Z
 *     ?UnregisterListener@ObservableObjectArray@@UEAAJK@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     __Platform_AcquireSRWLockExclusive
 *     _guard_xfg_dispatch_icall_nop
 *     memmove_0
 *     ReleaseSRWLockExclusive_0
 */

__int64 __fastcall CGITRegistrationList::Unregister(RTL_SRWLOCK *this, int a2)
{
  unsigned int v4; // ebx
  PVOID Ptr; // rbp
  void *v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rbx
  _BYTE *v9; // r8
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  v11 = 0LL;
  v4 = -2147024809;
  _Platform_AcquireSRWLockExclusive(this + 1);
  Ptr = this[3].Ptr;
  v6 = 0LL;
  if ( Ptr )
  {
    while ( 1 )
    {
      v7 = *((_QWORD *)this[2].Ptr + (_QWORD)v6);
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7) == a2 )
      {
        break;
      }
      v6 = (char *)v6 + 1;
      if ( v6 >= Ptr )
      {
        goto LABEL_10;
      }
    }
    v8 = *((_QWORD *)this[2].Ptr + (_QWORD)v6);
    if ( v8 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 8LL))(*((_QWORD *)this[2].Ptr + (_QWORD)v6));
      v12 = 0LL;
      v11 = v8;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v12);
    }
    if ( v6 < this[3].Ptr )
    {
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this[2].Ptr + (_QWORD)v6);
      v9 = this[3].Ptr;
      if ( v6 != v9 - 1 )
      {
        memmove_0(
          (char *)this[2].Ptr + 8 * (_QWORD)v6,
          (char *)this[2].Ptr + 8 * (_QWORD)v6 + 8,
          8 * (v9 - (_BYTE *)v6) - 8);
      }
      --this[3].Ptr;
    }
    v4 = 0;
  }
LABEL_10:
  ReleaseSRWLockExclusive_0(this + 1);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v11);
  return v4;
}
