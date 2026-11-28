/*
 * XREFs of sub_1801510A4 @ 0x1801510A4
 * Callers:
 *     sub_180151A60 @ 0x180151A60 (sub_180151A60.c)
 * Callees:
 *     sub_180015E14 @ 0x180015E14 (sub_180015E14.c)
 *     sub_18007CDA0 @ 0x18007CDA0 (sub_18007CDA0.c)
 *     sub_180138C54 @ 0x180138C54 (sub_180138C54.c)
 */

__int64 __fastcall sub_1801510A4(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v8; // edi
  int v10; // ebp
  signed int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // r9
  __int64 v15; // [rsp+20h] [rbp-58h]
  __int64 v16; // [rsp+20h] [rbp-58h]
  __int64 v17; // [rsp+50h] [rbp-28h]
  int v18; // [rsp+58h] [rbp-20h]
  __int64 v19; // [rsp+60h] [rbp-18h] BYREF
  int v20; // [rsp+68h] [rbp-10h]

  v8 = a3;
  v10 = a1;
  v11 = sub_180138C54(a1, a2, a3, a4, v15, a6);
  v12 = v11;
  if ( v11 > 0 )
    v12 = (unsigned __int16)v11 | 0x80070000;
  LODWORD(v17) = v12;
  HIDWORD(v17) = sub_18007CDA0(v12);
  LOBYTE(v18) = 0;
  v20 = v18;
  v19 = v17;
  sub_180015E14(v10, a2, v8, v13, v16, a6, (__int64)&v19, a7, a8);
  return v12;
}
