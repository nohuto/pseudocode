/*
 * XREFs of ?IsDeviceFormConvertible@TabletModeController@@AEAA_NXZ @ 0x1803DAAAC
 * Callers:
 *     ?SaveDeviceConvertibility@TabletModeController@@AEAAJXZ @ 0x180070D64 (-SaveDeviceConvertibility@TabletModeController@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall TabletModeController::IsDeviceFormConvertible(TabletModeController *this)
{
  char v1; // bl
  DWORD pulDeviceForm; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+34h] [rbp+Ch]

  v4 = HIDWORD(this);
  v1 = 0;
  pulDeviceForm = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, 0LL, &pulDeviceForm);
  if ( pulDeviceForm == 2 || pulDeviceForm - 5 <= 1 )
    return 1;
  return v1;
}
