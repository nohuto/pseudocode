/*
 * XREFs of ?IsSupported@CLockScreenSettingProvider@@UEAAJKPEBGPEAH@Z @ 0x180363E90
 * Callers:
 *     <none>
 * Callees:
 *     ?IsRunningInImmersiveSimulator@@YA_NXZ @ 0x1802C6394 (-IsRunningInImmersiveSimulator@@YA_NXZ.c)
 *     ?_CheckLockScreenCapable@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z @ 0x180363F78 (-_CheckLockScreenCapable@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall CLockScreenSettingProvider::IsSupported(
        CLockScreenSettingProvider *this,
        __int64 a2,
        const unsigned __int16 *a3,
        int *a4)
{
  unsigned int v6; // ebx
  CLockScreenSettingProvider *v7; // rcx

  v6 = 0;
  if ( IsRunningInImmersiveSimulator() )
  {
    *a4 = 0;
  }
  else
  {
    *a4 = 1;
    return (unsigned int)CLockScreenSettingProvider::_CheckLockScreenCapable(v7, a3, a4);
  }
  return v6;
}
