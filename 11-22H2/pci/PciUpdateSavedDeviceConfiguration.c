/*
 * XREFs of PciUpdateSavedDeviceConfiguration @ 0x1C004C02C
 * Callers:
 *     PciDeviceStartWorker @ 0x1C004C100 (PciDeviceStartWorker.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     memset @ 0x1C000E480 (memset.c)
 *     PciSaveSlotInformation @ 0x1C004BCC4 (PciSaveSlotInformation.c)
 *     PciGetSavedSlotInformation @ 0x1C004FCF0 (PciGetSavedSlotInformation.c)
 */

__int64 __fastcall PciUpdateSavedDeviceConfiguration(__int64 a1)
{
  __int64 result; // rax
  __int16 v3; // cx
  __int64 v4; // xmm0_8
  _WORD v5[144]; // [rsp+40h] [rbp-138h] BYREF

  memset(v5, 0, sizeof(v5));
  result = PciGetSavedSlotInformation(*(_QWORD *)(a1 + 144), *(unsigned int *)(a1 + 32), L"BiosConfig");
  if ( (int)result >= 0 )
  {
    v3 = *(_WORD *)(a1 + 1088);
    v4 = *(_QWORD *)(a1 + 1080);
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) <= 1u )
      v3 = v5[11];
    v5[11] = v3;
    *(_QWORD *)&v5[7] = v4;
    return PciSaveSlotInformation(a1, (wchar_t *)L"BiosConfig", 0x16u, 1, 0x120u, v5);
  }
  return result;
}
