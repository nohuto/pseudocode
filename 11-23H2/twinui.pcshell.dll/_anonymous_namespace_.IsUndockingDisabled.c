/*
 * XREFs of _anonymous_namespace_::IsUndockingDisabled
 * Callers:
 *     ??$RelaunchExperienceWithDelay@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@@@YAXPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@P6AXXZ@Z
 *     ??$RelaunchExperienceWithDelay@UIStartExperienceManager@Experience@Shell@Internal@Windows@@@@YAXPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@P6AXXZ@Z
 *     ?Prelaunch@XamlLauncher@@UEAAJXZ
 *     ?Show@XamlLauncher@@UEAAJPEAUHSTRING__@@@Z
 *     ?ShowStartView@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 *     ?Toggle@XamlLauncher@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

char anonymous_namespace_::IsUndockingDisabled()
{
  char v0; // bl
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell\\Update\\Packages",
         L"UndockingDisabled",
         &v2) < 0
    || !v2 )
  {
    return 0;
  }
  v0 = 1;
  if ( IsDebuggerPresent() )
  {
    DebugBreak();
  }
  return v0;
}
