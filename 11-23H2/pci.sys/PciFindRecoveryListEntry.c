/*
 * XREFs of PciFindRecoveryListEntry
 * Callers:
 *     PciGetOrCreateRecoveryListEntry
 *     PciUpdateRecoveryStateProperty
 * Callees:
 *     __security_check_cookie
 *     PciQueryDeviceInstanceId
 */

__int64 __fastcall PciFindRecoveryListEntry(__int64 a1)
{
  __int64 v1; // rdi
  SIZE_T v2; // rsi
  SIZE_T v3; // rbp
  SIZE_T Length[2]; // [rsp+30h] [rbp-438h] BYREF
  wchar_t Source2[256]; // [rsp+40h] [rbp-428h] BYREF
  wchar_t v7[256]; // [rsp+240h] [rbp-228h] BYREF

  Length[0] = 0x10000000100LL;
  if ( PciQueryDeviceInstanceId(a1, Source2, v7, Length, (_DWORD *)Length + 1) < 0 )
  {
    return 0LL;
  }
  v1 = PciRecoveryListHead;
  if ( (__int64 *)PciRecoveryListHead == &PciRecoveryListHead )
  {
    return 0LL;
  }
  v2 = LODWORD(Length[0]);
  v3 = HIDWORD(Length[0]);
  while ( *(_DWORD *)(v1 + 532) != (_DWORD)v2
       || *(_DWORD *)(v1 + 1048) != (_DWORD)v3
       || RtlCompareMemory((const void *)(v1 + 20), Source2, v2) != v2
       || RtlCompareMemory((const void *)(v1 + 536), v7, v3) != v3 )
  {
    v1 = *(_QWORD *)v1;
    if ( (__int64 *)v1 == &PciRecoveryListHead )
    {
      return 0LL;
    }
  }
  return v1;
}
