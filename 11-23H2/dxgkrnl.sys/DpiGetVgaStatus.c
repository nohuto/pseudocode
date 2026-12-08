/*
 * XREFs of DpiGetVgaStatus
 * Callers:
 *     DpiAddDevice
 * Callees:
 *     DpiFdoDetectVgaDeviceInCapabilities
 */

__int64 __fastcall DpiGetVgaStatus(PDEVICE_OBJECT a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  char v3; // dl

  v1 = *((_QWORD *)a1->DeviceExtension + 139);
  result = DpiFdoDetectVgaDeviceInCapabilities((__int64)a1);
  if ( (int)result >= 0 )
  {
    v3 = *(_BYTE *)(v1 + 11);
    if ( (v3 || *(_BYTE *)(v1 + 10) != 1) && (v3 != 3 || *(_BYTE *)(v1 + 10)) )
    {
      return 3221225473LL;
    }
  }
  return result;
}
