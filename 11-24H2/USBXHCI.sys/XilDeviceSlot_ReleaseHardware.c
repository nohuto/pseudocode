/*
 * XREFs of XilDeviceSlot_ReleaseHardware
 * Callers:
 *     Controller_WdfEvtDeviceReleaseHardware
 * Callees:
 *     XilCoreDeviceSlot_FreeResources
 *     XilDeviceSlot_FreeSecureResources
 */

void __fastcall XilDeviceSlot_ReleaseHardware(__int64 a1)
{
  __int64 v1; // rbx
  bool v2; // zf
  __int64 *v3; // rcx
  void *v4; // rcx

  v1 = a1 + 16;
  v2 = *(_BYTE *)(a1 + 80) == 0;
  v3 = (__int64 *)(a1 + 16);
  if ( v2 )
  {
    XilCoreDeviceSlot_FreeResources((__int64)v3);
  }
  else
  {
    XilDeviceSlot_FreeSecureResources(v3);
    v4 = *(void **)(v1 + 8);
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 'ICHX');
      *(_QWORD *)(v1 + 8) = 0LL;
    }
  }
}
