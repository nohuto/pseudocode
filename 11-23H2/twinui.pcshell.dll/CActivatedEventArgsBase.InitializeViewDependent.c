/*
 * XREFs of ?InitializeViewDependent@CActivatedEventArgsBase@@UEAAJW4ApplicationExecutionState@Activation@ApplicationModel@Windows@@HPEAUISplashScreen@345@E@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIGlobalInterfaceTable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapDecoder@@@WRL@Microsoft@@IEAAKXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActivatedEventArgsBase::InitializeViewDependent(__int64 a1, int a2, int a3, __int64 a4, char a5)
{
  RTL_SRWLOCK *v9; // rdi
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+40h] [rbp+8h] BYREF

  v9 = (RTL_SRWLOCK *)(a1 + 128);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 128));
  if ( a4 && *(_QWORD *)(a1 + 72) != a4 )
  {
    v11.Ptr = a4;
    Microsoft::WRL::ComPtr<IGlobalInterfaceTable>::InternalAddRef(&v11);
    v11.Ptr = *(_QWORD *)(a1 + 72);
    *(_QWORD *)(a1 + 72) = a4;
    Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)&v11);
  }
  *(_DWORD *)(a1 + 60) = a2;
  *(_BYTE *)(a1 + 96) = a5;
  if ( *(_DWORD *)(a1 + 80) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  else
  {
    *(_DWORD *)(a1 + 80) = a3;
  }
  if ( v9 )
  {
    ReleaseSRWLockExclusive(v9);
  }
  return 0LL;
}
