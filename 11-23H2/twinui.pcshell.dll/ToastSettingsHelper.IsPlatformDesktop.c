/*
 * XREFs of ?IsPlatformDesktop@ToastSettingsHelper@@SA_NXZ
 * Callers:
 *     ?IsStackedPriorityToastsEnabled@ToastSettingsHelper@@SA_NXZ
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ
 *     ?IsWindowsLite@ToastSettingsHelper@@CA_NXZ
 */

bool ToastSettingsHelper::IsPlatformDesktop(void)
{
  bool v0; // bl
  DWORD pulDeviceFamily; // [rsp+30h] [rbp+8h] BYREF

  AcquireSRWLockExclusive(&ToastSettingsHelper::m_platformCheckLock);
  if ( !ToastSettingsHelper::m_platformCached )
  {
    if ( IsPPIEdition()
      || ToastSettingsHelper::IsWindowsLite()
      || (RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL), pulDeviceFamily == 10) )
    {
      ToastSettingsHelper::m_isDesktopPlatform = 0;
    }
    ToastSettingsHelper::m_platformCached = 1;
  }
  v0 = ToastSettingsHelper::m_isDesktopPlatform;
  ReleaseSRWLockExclusive(&ToastSettingsHelper::m_platformCheckLock);
  return v0;
}
