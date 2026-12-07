/*
 * XREFs of PALLOCNOZ
 * Callers:
 *     ?AllocateObjectFast@@YAPEAXAEAUSESSION_GLOBALS@Base@Gre@@KKH@Z
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     bDynamicModeChange
 *     HmgAllocateDcAttr
 *     HmgFreeDcAttrFastOpt
 *     PREALLOCMEM2
 * Callees:
 *     ?Allocate@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 */

PVOID __fastcall PALLOCNOZ(unsigned int a1, ULONG a2)
{
  PVOID result; // rax

  result = 0LL;
  if ( a1 )
  {
    return NSInstrumentation::CLeakTrackingAllocator::Allocate(gpLeakTrackingAllocator, 260LL, a1, a2);
  }
  return result;
}
