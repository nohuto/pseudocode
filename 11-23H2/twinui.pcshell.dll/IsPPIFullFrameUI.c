/*
 * XREFs of ?IsPPIFullFrameUI@@YA_NXZ
 * Callers:
 *     ?EnsureFramePool@CApplicationFrameService@@UEAAJXZ
 *     ?RuntimeClassInitialize@SurfaceHubPositioner@@QEAAJXZ
 *     ?TabletModeChanged@SurfaceHubPositioner@@UEAAJW4_TABLETMODESTATE@@@Z
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

bool IsPPIFullFrameUI(void)
{
  unsigned int v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  return SHRegGetDWORD(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\PPI\\DeviceCapabilities", L"FullFrameUI", &v1) < 0
      || v1 == 1;
}
