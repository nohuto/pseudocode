/*
 * XREFs of ?QueryTabletOrGamingHardware@@YA?AUHARDWARE_INFO@@XZ
 * Callers:
 *     ?UpdateHardwarePresenceStatus@CServiceModule@@UEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad@@@details@wil@@QEAA_NXZ
 *     ?IsControllerPresent@ControllerDetector@@SA_NXZ
 *     ?IsTouchDisabled@@YA_NXZ
 *     ?IsXUsbDevicePresent@@YA_NXZ
 *     _Init_thread_footer
 *     _Init_thread_header
 */

__int64 __fastcall QueryTabletOrGamingHardware(__int64 a1)
{
  int SystemMetrics; // ebx
  int v3; // esi
  char IsControllerPresent; // al
  char v5; // cl
  int v6; // eax

  if ( dword_18004C814 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_18004C814);
    if ( dword_18004C814 == -1 )
    {
      byte_18004C810 = IsTouchDisabled();
      Init_thread_footer(&dword_18004C814);
    }
  }
  SystemMetrics = 0;
  v3 = 0;
  if ( !byte_18004C810 )
  {
    SystemMetrics = GetSystemMetrics(94);
    v3 = GetSystemMetrics(95);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad>::GetImpl'::`2'::impl) )
  {
    IsControllerPresent = ControllerDetector::IsControllerPresent();
  }
  else
  {
    IsControllerPresent = IsXUsbDevicePresent();
  }
  v5 = IsControllerPresent;
  *(_WORD *)(a1 + 2) = 0;
  *(_DWORD *)(a1 + 8) = v3;
  *(_BYTE *)a1 = SystemMetrics != 0;
  v6 = SystemMetrics | 0x100;
  *(_BYTE *)(a1 + 1) = v5;
  if ( !v5 )
  {
    v6 = SystemMetrics;
  }
  *(_DWORD *)(a1 + 4) = v6;
  return a1;
}
