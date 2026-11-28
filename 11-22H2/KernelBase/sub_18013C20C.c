/*
 * XREFs of sub_18013C20C @ 0x18013C20C
 * Callers:
 *     BuildIoRingReadFile @ 0x18013C900 (BuildIoRingReadFile.c)
 *     BuildIoRingWriteFile @ 0x18013CC70 (BuildIoRingWriteFile.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 */

__int64 __fastcall sub_18013C20C(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 56) )
  {
    if ( *(_DWORD *)a2 )
    {
      if ( *(_DWORD *)a2 != 1 )
      {
        sub_180013598((int)retaddr, 79, (int)"mincore\\ioringlib\\src\\um_ioring.cpp", -2147024809);
        return 2147942487LL;
      }
      v4 = *(_QWORD *)(a2 + 8);
      v5 = *(_QWORD *)(a1 + 64);
      if ( (unsigned int)v4 >= (unsigned __int64)((*(_QWORD *)(a1 + 72) - v5) >> 2)
        || (unsigned int)(a3 + HIDWORD(v4)) > *(_DWORD *)(v5 + 4LL * (unsigned int)v4) )
      {
        return 2147942874LL;
      }
    }
    else if ( !*(_QWORD *)(a2 + 8) )
    {
      return 2147500035LL;
    }
  }
  return 0LL;
}
