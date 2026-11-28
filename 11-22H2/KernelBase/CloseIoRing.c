/*
 * XREFs of CloseIoRing @ 0x18013CE00
 * Callers:
 *     <none>
 * Callees:
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18013BE60 @ 0x18013BE60 (sub_18013BE60.c)
 *     sub_18013C518 @ 0x18013C518 (sub_18013C518.c)
 *     sub_18013C620 @ 0x18013C620 (sub_18013C620.c)
 */

__int64 __fastcall CloseIoRing(HANDLE *P)
{
  int v2; // eax
  unsigned int v3; // edi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_18013C620((__int64)P);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v3 = sub_18013BE60((__int64)P);
    if ( P )
    {
      sub_18013C518(P);
      AppXFreeMemory_0(P);
    }
  }
  else
  {
    sub_180013598((int)retaddr, 173, (int)"mincore\\ioringlib\\src\\ioring.cpp", v2);
  }
  return v3;
}
