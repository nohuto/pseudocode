/*
 * XREFs of ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180216738
 * Callers:
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJAEAV?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@@Z @ 0x180216658 (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJAEAV-$CMarshalInterfaceOnce@UIUriRunti.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180013378 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18021DFC0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProtocolActivatedEventArgs::RuntimeClassInitialize(HSTRING *this, IUnknown *a2)
{
  HSTRING *v4; // rdi
  unsigned int v5; // ebx
  HRESULT v6; // eax
  HSTRING v7; // rcx
  HSTRING string; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v4 = this + 41;
  v5 = 0;
  if ( this[41] )
    MicrosoftTelemetryAssertTriggeredNoArgs(this);
  v6 = WindowsCreateString(&pszDefault, 0, &string);
  if ( v6 >= 0 )
  {
    v7 = this[42];
    this[42] = string;
    WindowsDeleteString(v7);
    v10 = 0LL;
    string = *v4;
    *v4 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&string);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10);
    if ( !a2 )
    {
      v10 = 0LL;
      string = *v4;
      *v4 = 0LL;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&string);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10);
      return v5;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v4);
    return (unsigned int)RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_9e365e57_48b2_4160_956f_c7385120bbfc,
                           a2,
                           (IAgileReference **)v4);
  }
  return (unsigned int)v6;
}
