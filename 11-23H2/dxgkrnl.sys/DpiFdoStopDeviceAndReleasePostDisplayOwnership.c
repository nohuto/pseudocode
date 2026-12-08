/*
 * XREFs of DpiFdoStopDeviceAndReleasePostDisplayOwnership
 * Callers:
 *     DpiFdoStartAdapter
 *     DpiFdoStopAdapter
 * Callees:
 *     DpiDxgkDdiStopDeviceAndReleasePostDisplayOwnership
 *     memset
 */

__int64 __fastcall DpiFdoStopDeviceAndReleasePostDisplayOwnership(struct _DEVICE_OBJECT *a1)
{
  PVOID DeviceExtension; // rbx
  unsigned int v2; // esi
  char v3; // al
  __int64 v4; // rdi
  int v5; // eax
  __int64 result; // rax

  DeviceExtension = a1->DeviceExtension;
  v2 = -1073741637;
  v3 = *((_BYTE *)DeviceExtension + 3920);
  v4 = *((_QWORD *)DeviceExtension + 5);
  if ( (v3 & 4) == 0
    || (*((_BYTE *)DeviceExtension + 3920) = v3 & 0xFB, *(_DWORD *)(v4 + 136) < 0x3003u)
    || !*(_QWORD *)(v4 + 736) )
  {
LABEL_6:
    xmmword_1C0140760 = 0LL;
    DWORD2(xmmword_1C0140760) = -1;
    xmmword_1C0140750 = 0LL;
    memset(&xmmword_1C0140770, 0, 0x80uLL);
    if ( !*((_BYTE *)DeviceExtension + 1154) )
    {
LABEL_7:
      dword_1C014083C = 0;
      goto LABEL_8;
    }
    goto LABEL_8;
  }
  HIDWORD(xmmword_1C0140760) = 0;
  v5 = DpiDxgkDdiStopDeviceAndReleasePostDisplayOwnership(
         v4,
         *((_QWORD *)DeviceExtension + 6),
         (unsigned int)dword_1C01407F4,
         (unsigned int *)&xmmword_1C0140750);
  v2 = v5;
  if ( v5 < 0 )
  {
    WdLogSingleEntry1(2LL, v5);
    goto LABEL_6;
  }
  if ( !(_DWORD)xmmword_1C0140750 )
  {
    WdLogSingleEntry1(4LL, v4);
    DWORD2(xmmword_1C0140760) = -3;
    goto LABEL_7;
  }
  if ( !*((_BYTE *)DeviceExtension + 1154) )
  {
    dword_1C014083C = 2;
  }
LABEL_8:
  result = v2;
  dword_1C01407F0 = 2;
  return result;
}
