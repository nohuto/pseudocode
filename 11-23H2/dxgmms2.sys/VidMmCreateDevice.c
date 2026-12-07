/*
 * XREFs of VidMmCreateDevice
 * Callers:
 *     <none>
 * Callees:
 *     ??0VIDMM_DEVICE@@QEAA@PEAVVIDMM_GLOBAL@@PEAVDXGDEVICE@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

VIDMM_DEVICE *__fastcall VidMmCreateDevice(struct VIDMM_GLOBAL *a1, struct DXGDEVICE *a2)
{
  VIDMM_DEVICE *v4; // rcx
  VIDMM_DEVICE *result; // rax

  v4 = (VIDMM_DEVICE *)operator new(0x140uLL, 0x38306956u, POOL_FLAG_NON_PAGED);
  result = 0LL;
  if ( v4 )
  {
    return VIDMM_DEVICE::VIDMM_DEVICE(v4, a1, a2);
  }
  return result;
}
