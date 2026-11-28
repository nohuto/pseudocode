/*
 * XREFs of ?LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ @ 0x140034D08
 * Callers:
 *     CreatePrimaryTerminal @ 0x1400346CC (CreatePrimaryTerminal.c)
 * Callees:
 *     ?OneTimeInitialize@@YA_NXZ @ 0x140034E18 (-OneTimeInitialize@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UmfdHostDeadlock@@@details@wil@@QEAA_NXZ @ 0x140040210 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UmfdHostDeadlock@@@deta.c)
 */

char LaunchUmfdHostWithVirtualAccountAsync(void)
{
  char v0; // bl
  HANDLE EventW; // rax
  void *v2; // rdi
  HANDLE v3; // rsi
  HANDLE Thread; // rax

  if ( !OneTimeInitialize() )
    return 0;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UmfdHostDeadlock>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UmfdHostDeadlock>::GetImpl'::`2'::impl) )
  {
    Thread = CreateThread(0LL, 0LL, (LPTHREAD_START_ROUTINE)LaunchUmfdHostWithVirtualAccountThreadProc, 0LL, 0, 0LL);
    if ( Thread )
    {
      CloseHandle(Thread);
      return 1;
    }
    return 0;
  }
  v0 = 1;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  v2 = EventW;
  if ( !EventW )
    return 0;
  v3 = CreateThread(0LL, 0LL, (LPTHREAD_START_ROUTINE)LaunchUmfdHostWithVirtualAccountThreadProc, EventW, 0, 0LL);
  if ( v3 )
  {
    WaitForSingleObject(v2, 0xFFFFFFFF);
    CloseHandle(v3);
  }
  else
  {
    v0 = 0;
  }
  CloseHandle(v2);
  return v0;
}
