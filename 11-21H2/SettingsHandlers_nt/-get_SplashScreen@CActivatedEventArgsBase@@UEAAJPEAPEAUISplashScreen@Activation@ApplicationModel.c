/*
 * XREFs of ?get_SplashScreen@CActivatedEventArgsBase@@UEAAJPEAPEAUISplashScreen@Activation@ApplicationModel@Windows@@@Z @ 0x1801E2540
 * Callers:
 *     <none>
 * Callees:
 *     ??$__invoke@P6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@Z @ 0x180014268 (--$__invoke@P6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18021DFC0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CActivatedEventArgsBase::get_SplashScreen(
        CActivatedEventArgsBase *this,
        struct Windows::ApplicationModel::Activation::ISplashScreen **a2)
{
  struct Windows::ApplicationModel::Activation::ISplashScreen *v4; // rcx
  char *v6; // [rsp+30h] [rbp+8h] BYREF
  void (__stdcall *v7)(PSRWLOCK); // [rsp+38h] [rbp+10h] BYREF

  if ( !*((_BYTE *)this + 101) )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  AcquireSRWLockShared((PSRWLOCK)this + 18);
  *a2 = 0LL;
  v4 = (struct Windows::ApplicationModel::Activation::ISplashScreen *)*((_QWORD *)this + 11);
  if ( v4 )
  {
    (*(void (__fastcall **)(struct Windows::ApplicationModel::Activation::ISplashScreen *))(*(_QWORD *)v4 + 8LL))(v4);
    v4 = (struct Windows::ApplicationModel::Activation::ISplashScreen *)*((_QWORD *)this + 11);
  }
  *a2 = v4;
  if ( this != (CActivatedEventArgsBase *)-144LL )
  {
    v6 = (char *)this + 144;
    v7 = ReleaseSRWLockShared;
    wistd::__invoke<void (*)(_RTL_SRWLOCK *),_RTL_SRWLOCK * &>((__int64 (__fastcall **)(_QWORD))&v7, &v6);
  }
  return 0LL;
}
