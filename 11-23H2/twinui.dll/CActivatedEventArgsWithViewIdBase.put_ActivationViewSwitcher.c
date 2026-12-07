/*
 * XREFs of ?put_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UEAAJPEAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsAgile@@YA_NPEAUIUnknown@@@Z
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActivatedEventArgsWithViewIdBase::put_ActivationViewSwitcher(
        RTL_SRWLOCK *this,
        struct IUnknown *a2)
{
  RTL_SRWLOCK *v4; // rsi
  unsigned int v5; // ebp
  struct IUnknown *Ptr; // [rsp+30h] [rbp+8h] BYREF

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
      Ptr = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&Ptr);
      Ptr = (struct IUnknown *)this[2].Ptr;
      this[2].Ptr = a2;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&Ptr);
    }
  }
  if ( v4 )
  {
    ReleaseSRWLockExclusive(v4);
  }
  return v5;
}
