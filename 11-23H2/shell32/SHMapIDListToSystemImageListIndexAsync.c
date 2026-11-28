/*
 * XREFs of SHMapIDListToSystemImageListIndexAsync @ 0x180060E40
 * Callers:
 *     <none>
 * Callees:
 *     SHMapIDListToSystemImageListIndexAsync2 @ 0x1800BAE60 (SHMapIDListToSystemImageListIndexAsync2.c)
 */

__int64 __fastcall SHMapIDListToSystemImageListIndexAsync(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  _QWORD v9[6]; // [rsp+20h] [rbp-48h] BYREF
  int v10; // [rsp+50h] [rbp-18h]

  v9[4] = a5;
  v9[0] = a1;
  v9[1] = a2;
  v9[2] = a3;
  v9[5] = a6;
  v9[3] = a4;
  v10 = 512;
  return SHMapIDListToSystemImageListIndexAsync2(v9, a7, a8);
}
