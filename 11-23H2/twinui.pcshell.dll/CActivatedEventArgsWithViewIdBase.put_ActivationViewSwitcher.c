/*
 * XREFs of ?put_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UEAAJPEAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIGlobalInterfaceTable@@@WRL@Microsoft@@IEBAXXZ
 *     ?IsAgile@@YA_NPEAUIUnknown@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActivatedEventArgsWithViewIdBase::put_ActivationViewSwitcher(
        RTL_SRWLOCK *this,
        struct IUnknown *a2)
{
  RTL_SRWLOCK *v4; // rsi
  unsigned int v5; // ebp
  PVOID Ptr; // rcx
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = this + 5;
  AcquireSRWLockExclusive(this + 5);
  if ( this[2].Ptr )
  {
    v5 = -2147418113;
  }
  else
  {
    v5 = 0;
    if ( !IsAgile(a2) )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    if ( this[2].Ptr != a2 )
    {
      v8.Ptr = (ULONGLONG)a2;
      Microsoft::WRL::ComPtr<IGlobalInterfaceTable>::InternalAddRef(&v8);
      Ptr = this[2].Ptr;
      this[2].Ptr = a2;
      if ( Ptr )
      {
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
      }
    }
  }
  if ( v4 )
  {
    ReleaseSRWLockExclusive(v4);
  }
  return v5;
}
