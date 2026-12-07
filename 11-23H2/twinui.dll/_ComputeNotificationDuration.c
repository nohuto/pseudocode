/*
 * XREFs of ?_ComputeNotificationDuration@@YAKXZ
 * Callers:
 *     ?_StartTimer@CPrivacyUIController@@AEAAXXZ
 *     ?_StartTimer@PrivacyFlyoutHelper@@AEAAXXZ
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ
 *     ?OnMessage@CAudioFlyoutController@@UEAAJI_K_J@Z
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z
 *     ?StartTimer@CAudioFlyoutController@@AEAAXXZ
 * Callees:
 *     <none>
 */

__int64 _ComputeNotificationDuration(void)
{
  int v0; // ecx
  unsigned int v1; // edx
  int pvParam; // [rsp+30h] [rbp+8h] BYREF

  if ( SystemParametersInfoW(0x2016u, 0, &pvParam, 0) )
  {
    v0 = 1000 * pvParam;
    if ( (unsigned int)(1000 * pvParam) <= 0x1388 )
    {
      v0 = 5000;
    }
    else
    {
      v1 = 15000;
      if ( (unsigned int)(v0 - 3000) >= 0x3A98 )
      {
        return v1;
      }
    }
    return (unsigned int)(v0 - 3000);
  }
  else
  {
    return 2000;
  }
}
