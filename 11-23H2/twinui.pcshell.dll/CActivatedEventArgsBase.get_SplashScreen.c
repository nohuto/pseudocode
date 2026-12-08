/*
 * XREFs of ?get_SplashScreen@CActivatedEventArgsBase@@UEAAJPEAPEAUISplashScreen@Activation@ApplicationModel@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIGlobalInterfaceTable@@@WRL@Microsoft@@IEBAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActivatedEventArgsBase::get_SplashScreen(
        CActivatedEventArgsBase *this,
        struct Windows::ApplicationModel::Activation::ISplashScreen **a2)
{
  if ( !*((_BYTE *)this + 101) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  AcquireSRWLockShared((PSRWLOCK)this + 18);
  *a2 = 0LL;
  Microsoft::WRL::ComPtr<IGlobalInterfaceTable>::InternalAddRef((_EVENT_DATA_DESCRIPTOR *)((char *)this + 88));
  *a2 = (struct Windows::ApplicationModel::Activation::ISplashScreen *)*((_QWORD *)this + 11);
  if ( this != (CActivatedEventArgsBase *)-144LL )
  {
    ReleaseSRWLockShared((PSRWLOCK)this + 18);
  }
  return 0LL;
}
