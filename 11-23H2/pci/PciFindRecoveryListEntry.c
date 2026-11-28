/*
 * XREFs of PciFindRecoveryListEntry @ 0x1C006C1F4
 * Callers:
 *     PciUpdateRecoveryStateProperty @ 0x1C004C4E8 (PciUpdateRecoveryStateProperty.c)
 *     PciGetOrCreateRecoveryListEntry @ 0x1C006C2F8 (PciGetOrCreateRecoveryListEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     PciQueryDeviceInstanceId @ 0x1C006C500 (PciQueryDeviceInstanceId.c)
 */

__int64 __fastcall PciFindRecoveryListEntry(int a1)
{
  __int64 v1; // rdi
  SIZE_T v2; // rsi
  SIZE_T v3; // rbp
  SIZE_T Length[2]; // [rsp+30h] [rbp-438h] BYREF
  _BYTE Source2[512]; // [rsp+40h] [rbp-428h] BYREF
  _BYTE v7[512]; // [rsp+240h] [rbp-228h] BYREF

  Length[0] = 0x10000000100LL;
  if ( (int)PciQueryDeviceInstanceId(
              a1,
              (unsigned int)Source2,
              (unsigned int)v7,
              (unsigned int)Length,
              (__int64)Length + 4) < 0 )
    return 0LL;
  v1 = PciRecoveryListHead;
  if ( (__int64 *)PciRecoveryListHead == &PciRecoveryListHead )
    return 0LL;
  v2 = LODWORD(Length[0]);
  v3 = HIDWORD(Length[0]);
  while ( *(_DWORD *)(v1 + 532) != (_DWORD)v2
       || *(_DWORD *)(v1 + 1048) != (_DWORD)v3
       || RtlCompareMemory((const void *)(v1 + 20), Source2, v2) != v2
       || RtlCompareMemory((const void *)(v1 + 536), v7, v3) != v3 )
  {
    v1 = *(_QWORD *)v1;
    if ( (__int64 *)v1 == &PciRecoveryListHead )
      return 0LL;
  }
  return v1;
}
