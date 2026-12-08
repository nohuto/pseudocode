/*
 * XREFs of ?SetExistingSplashScreen@CImmersiveWindowFactoryBase@@QEAAXPEAUISplashScreen@@@Z
 * Callers:
 *     ?ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@PEAK@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIGlobalInterfaceTable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapDecoder@@@WRL@Microsoft@@IEAAKXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

void __fastcall CImmersiveWindowFactoryBase::SetExistingSplashScreen(
        CImmersiveWindowFactoryBase *this,
        struct ISplashScreen *a2)
{
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 104) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  if ( *((struct ISplashScreen **)this + 20) != a2 )
  {
    v4.Ptr = (ULONGLONG)a2;
    Microsoft::WRL::ComPtr<IGlobalInterfaceTable>::InternalAddRef(&v4);
    v4.Ptr = *((_QWORD *)this + 20);
    *((_QWORD *)this + 20) = a2;
    Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)&v4);
  }
}
