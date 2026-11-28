/*
 * XREFs of SubmitIoRing @ 0x18013D280
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18013C128 @ 0x18013C128 (sub_18013C128.c)
 *     sub_18013C620 @ 0x18013C620 (sub_18013C620.c)
 */

__int64 __fastcall SubmitIoRing(__int64 a1, ULONG a2, unsigned int a3, _DWORD *a4)
{
  __int64 v8; // rdx
  int v9; // ebx
  int v10; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v9 = sub_18013C620(a1);
  if ( v9 < 0 )
  {
    v10 = 165;
LABEL_3:
    sub_180013598((int)retaddr, v10, (int)"mincore\\ioringlib\\src\\ioring.cpp", v9);
    return (unsigned int)v9;
  }
  v9 = sub_18013C128(a1, v8, a2, a3, a4);
  if ( v9 < 0 )
  {
    v10 = 167;
    goto LABEL_3;
  }
  return 0LL;
}
