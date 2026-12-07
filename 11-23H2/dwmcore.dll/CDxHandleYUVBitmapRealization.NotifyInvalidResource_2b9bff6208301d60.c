/*
 * XREFs of ?NotifyInvalidResource@CDxHandleYUVBitmapRealization@@UEAAXPEBVIDeviceResource@@@Z
 * Callers:
 *     ?NotifyInvalidResource@CDxHandleYUVBitmapRealization@@$4PPPPPPPM@A@EAAXPEBVIDeviceResource@@@Z
 * Callees:
 *     ?NotifyInvalid@CDeviceResource@@QEAAXPEBVIDeviceResource@@@Z
 *     ?ReleaseTexture@CDxHandleYUVBitmapRealization@@IEAAXXZ
 */

void __fastcall CDxHandleYUVBitmapRealization::NotifyInvalidResource(
        CD3DResource **this,
        const struct IDeviceResource *a2)
{
  CD3DResource **v2; // rbx
  const struct IDeviceResource *v4; // rdx

  v2 = this - 50;
  CDxHandleYUVBitmapRealization::ReleaseTexture(this - 50);
  v4 = 0LL;
  if ( v2 )
  {
    v4 = (const struct IDeviceResource *)((char *)this + *((int *)*(this - 48) + 5) - 384);
  }
  CDeviceResource::NotifyInvalid((CDeviceResource *)(this - 10), v4);
}
