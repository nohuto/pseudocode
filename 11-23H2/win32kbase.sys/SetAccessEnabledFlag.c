/*
 * XREFs of ?SetAccessEnabledFlag@@YAXXZ
 * Callers:
 *     ?SpiSetAccessTimeOut@@YAHKPEAXHHPEAH@Z
 *     ?SpiSetFilterKeys@@YAHKPEAXHHPEAH@Z
 *     ?SpiSetStickyKeys@@YAHKPEAXHHPEAH@Z
 *     ?SpiSetToggleKeys@@YAHKPEAXHHPEAH@Z
 *     ?xxxAccessTimeOutTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     xxxUpdatePerUserAccessPackSettings
 * Callees:
 *     <none>
 */

void SetAccessEnabledFlag(void)
{
  int v0; // eax

  if ( (dword_1C028663C & 1) != 0
    || (dword_1C028663C & 4) != 0
    || (dword_1C0286634 & 1) != 0
    || (dword_1C0286634 & 4) != 0
    || (dword_1C02865EC & 4) != 0
    || (dword_1C0286614 & 1) != 0
    || (dword_1C0286614 & 4) != 0
    || (dword_1C02865FC & 1) != 0
    || (dword_1C02865FC & 4) != 0
    || (dword_1C0289994 & 1) != 0
    || (gdwPUDFlags & 0x8000) != 0 )
  {
    v0 = gdwPUDFlags | 0x100;
  }
  else
  {
    v0 = gdwPUDFlags & 0xFFFFFEFF;
  }
  gdwPUDFlags = v0;
}
