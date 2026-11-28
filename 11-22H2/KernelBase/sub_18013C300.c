/*
 * XREFs of sub_18013C300 @ 0x18013C300
 * Callers:
 *     BuildIoRingFlushFile @ 0x18013C7A0 (BuildIoRingFlushFile.c)
 *     BuildIoRingReadFile @ 0x18013C900 (BuildIoRingReadFile.c)
 *     BuildIoRingWriteFile @ 0x18013CC70 (BuildIoRingWriteFile.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 */

__int64 __fastcall sub_18013C300(__int64 a1, int a2)
{
  int v2; // r9d
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0;
  if ( *(_DWORD *)(a1 + 8) != 1 && *(_DWORD *)(a1 + 8) != 2 )
  {
    if ( *(_DWORD *)(a1 + 8) != 300 )
    {
      sub_180013598((int)retaddr, 105, (int)"mincore\\ioringlib\\src\\um_ioring.cpp", -2147024890);
      return 2147942406LL;
    }
    v2 = 1;
  }
  if ( (~v2 & a2) == 0 )
    return 0LL;
  sub_180013598((int)retaddr, 108, (int)"mincore\\ioringlib\\src\\um_ioring.cpp", -2147024809);
  return 2147942487LL;
}
