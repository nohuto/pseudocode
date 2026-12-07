/*
 * XREFs of ?IsValidEndpointIndex@CSidebandDevice@@AEAAHPEAU_KSFILTER_DESCRIPTOR@@K@Z
 * Callers:
 *     ?GetEndpointDescriptor@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetErrorStatusUpdate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetMuteImmediate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetMutePropertyValues@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetMuteStatusUpdate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetSidetoneImmediate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetSidetoneStatusUpdate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetSidetoneVolumePropertyValues@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetSiop@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetStreamStatusUpdate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetSupportedFormats@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetVolumeImmediate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetVolumePropertyValues@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?GetVolumeStatusUpdate@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?SetMute@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?SetSidetone@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?SetSiop@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?SetVolume@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?StreamClose@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?StreamOpen@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?StreamStart@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?StreamSuspend@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     ?GetNumberOfEndpointsInDevice@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@PEAK@Z
 */

__int64 __fastcall CSidebandDevice::IsValidEndpointIndex(
        CSidebandDevice *this,
        struct _KSFILTER_DESCRIPTOR *a2,
        unsigned int a3)
{
  unsigned int v3; // ebx
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+34h] [rbp+Ch]

  v7 = HIDWORD(this);
  v3 = 0;
  v6 = 0;
  if ( (int)CSidebandDevice::GetNumberOfEndpointsInDevice(a2, &v6) < 0 )
  {
    return 0LL;
  }
  LOBYTE(v3) = a3 < v6;
  return v3;
}
