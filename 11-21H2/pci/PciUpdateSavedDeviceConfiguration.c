/*
 * XREFs of PciUpdateSavedDeviceConfiguration @ 0x1C004EA90
 * Callers:
 *     PciDeviceStartWorker @ 0x1C0052090 (PciDeviceStartWorker.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     memset @ 0x1C0010D00 (memset.c)
 *     PciSaveSlotInformation @ 0x1C004CA54 (PciSaveSlotInformation.c)
 *     PciGetSavedSlotInformation @ 0x1C004D650 (PciGetSavedSlotInformation.c)
 */

__int64 __fastcall PciUpdateSavedDeviceConfiguration(__int64 a1)
{
  __int64 v2; // r9
  __int64 result; // rax
  __int16 v4; // cx
  __int64 v5; // xmm0_8
  _WORD v6[144]; // [rsp+40h] [rbp-138h] BYREF

  memset(v6, 0, sizeof(v6));
  result = PciGetSavedSlotInformation(*(_QWORD *)(a1 + 144), *(_DWORD *)(a1 + 32), (const WCHAR *)L"BiosConfig", v2, v6);
  if ( (int)result >= 0 )
  {
    v4 = *(_WORD *)(a1 + 1088);
    v5 = *(_QWORD *)(a1 + 1080);
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) <= 1u )
      v4 = v6[11];
    v6[11] = v4;
    *(_QWORD *)&v6[7] = v5;
    return PciSaveSlotInformation(a1, (wchar_t *)L"BiosConfig", 0x16u, 1, 0x120u, v6);
  }
  return result;
}
