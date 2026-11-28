/*
 * XREFs of sub_18013C298 @ 0x18013C298
 * Callers:
 *     BuildIoRingCancelRequest @ 0x18013C690 (BuildIoRingCancelRequest.c)
 *     BuildIoRingFlushFile @ 0x18013C7A0 (BuildIoRingFlushFile.c)
 *     BuildIoRingReadFile @ 0x18013C900 (BuildIoRingReadFile.c)
 *     BuildIoRingWriteFile @ 0x18013CC70 (BuildIoRingWriteFile.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 */

__int64 __fastcall sub_18013C298(__int64 a1, _DWORD *a2)
{
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 56) )
  {
    if ( *a2 )
    {
      if ( *a2 != 1 )
      {
        sub_180013598((int)retaddr, 53, (int)"mincore\\ioringlib\\src\\um_ioring.cpp", -2147024809);
        return 2147942487LL;
      }
      if ( a2[2] >= *(_DWORD *)(a1 + 88) )
        return 2147942874LL;
    }
    else if ( *((_QWORD *)a2 + 1) == -1LL )
    {
      return 2147942406LL;
    }
  }
  return 0LL;
}
