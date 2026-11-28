/*
 * XREFs of ??$CoCreateInstanceNoThrow@VImmersiveShell@@UIServiceProvider@@@wil@@YA?AV?$com_ptr_t@UIServiceProvider@@Uerr_returncode_policy@wil@@@0@K@Z @ 0x1803D93AC
 * Callers:
 *     ?VirtualDesktopSwitched@CAudioFlyoutController@@UEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z @ 0x1800C2F00 (-VirtualDesktopSwitched@CAudioFlyoutController@@UEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitch.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall wil::CoCreateInstanceNoThrow<ImmersiveShell,IServiceProvider>(LPVOID *ppv)
{
  *ppv = 0LL;
  CoCreateInstance(
    &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
    0LL,
    0x404u,
    &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
    ppv);
  return ppv;
}
