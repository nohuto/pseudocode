/*
 * XREFs of ?put_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UEAAJPEAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIActivationViewSwitcher@ViewManagement@UI@Windows@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsAgile@@YA_NPEAUIUnknown@@@Z
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActivatedEventArgsWithViewIdBase::put_ActivationViewSwitcher(
        RTL_SRWLOCK *this,
        struct IUnknown *a2)
{
  RTL_SRWLOCK *v4; // rbp
  unsigned int v5; // ebx
  __int64 v7[5]; // [rsp+20h] [rbp-28h] BYREF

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
      v7[0] = (__int64)a2;
      Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::IActivationViewSwitcher>::InternalAddRef(v7);
      v7[0] = (__int64)this[2].Ptr;
      this[2].Ptr = a2;
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(v7);
    }
  }
  if ( v4 )
  {
    ReleaseSRWLockExclusive(v4);
  }
  return v5;
}
