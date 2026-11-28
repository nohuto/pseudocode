/*
 * XREFs of ?put_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UEAAJPEAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z @ 0x1801E29F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180013378 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$__invoke@P6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@Z @ 0x180014268 (--$__invoke@P6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_RTL_SRWLOCK@@@ZAEAPEAU1@@Z.c)
 *     ?IsAgile@@YA_NPEAUIUnknown@@@Z @ 0x18017FE3C (-IsAgile@@YA_NPEAUIUnknown@@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18021DFC0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActivatedEventArgsWithViewIdBase::put_ActivationViewSwitcher(
        RTL_SRWLOCK *this,
        struct IUnknown *a2)
{
  RTL_SRWLOCK *v4; // rsi
  unsigned int v5; // ebp
  struct Windows::UI::ViewManagement::IActivationViewSwitcher *Ptr; // rax
  struct Windows::UI::ViewManagement::IActivationViewSwitcher *v8; // [rsp+40h] [rbp+8h] BYREF
  void (__stdcall *v9)(PSRWLOCK); // [rsp+50h] [rbp+18h] BYREF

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
      MicrosoftTelemetryAssertTriggeredNoArgs();
    Ptr = (struct Windows::UI::ViewManagement::IActivationViewSwitcher *)this[2].Ptr;
    if ( Ptr != (struct Windows::UI::ViewManagement::IActivationViewSwitcher *)a2 )
    {
      if ( a2 )
      {
        ((void (__fastcall *)(struct IUnknown *))a2->AddRef)(a2);
        Ptr = (struct Windows::UI::ViewManagement::IActivationViewSwitcher *)this[2].Ptr;
      }
      v8 = Ptr;
      this[2].Ptr = a2;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v8);
    }
  }
  if ( v4 )
  {
    v8 = (struct Windows::UI::ViewManagement::IActivationViewSwitcher *)v4;
    v9 = ReleaseSRWLockExclusive;
    wistd::__invoke<void (*)(_RTL_SRWLOCK *),_RTL_SRWLOCK * &>((__int64 (__fastcall **)(_QWORD))&v9, &v8);
  }
  return v5;
}
