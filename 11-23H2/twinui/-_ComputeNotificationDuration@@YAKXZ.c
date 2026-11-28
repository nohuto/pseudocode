/*
 * XREFs of ?_ComputeNotificationDuration@@YAKXZ @ 0x1803EED84
 * Callers:
 *     ?OnMessage@CAudioFlyoutController@@UEAAJI_K_J@Z @ 0x180116DA0 (-OnMessage@CAudioFlyoutController@@UEAAJI_K_J@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180118D46 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 *     ?StartTimer@CAudioFlyoutController@@AEAAXXZ @ 0x1803D9FE0 (-StartTimer@CAudioFlyoutController@@AEAAXXZ.c)
 *     ?_StartTimer@PrivacyFlyoutHelper@@AEAAXXZ @ 0x1803DB60C (-_StartTimer@PrivacyFlyoutHelper@@AEAAXXZ.c)
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x1803ED8BC (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 *     ?_StartTimer@CPrivacyUIController@@AEAAXXZ @ 0x1803F1E1C (-_StartTimer@CPrivacyUIController@@AEAAXXZ.c)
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
        return v1;
    }
    return (unsigned int)(v0 - 3000);
  }
  else
  {
    return 2000;
  }
}
