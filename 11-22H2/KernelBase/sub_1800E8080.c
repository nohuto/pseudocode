/*
 * XREFs of sub_1800E8080 @ 0x1800E8080
 * Callers:
 *     sub_1800F1C98 @ 0x1800F1C98 (sub_1800F1C98.c)
 * Callees:
 *     sub_1800EA788 @ 0x1800EA788 (sub_1800EA788.c)
 *     sub_1800EA934 @ 0x1800EA934 (sub_1800EA934.c)
 *     sub_1800EAE0C @ 0x1800EAE0C (sub_1800EAE0C.c)
 */

_UNKNOWN **__fastcall sub_1800E8080(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  _UNKNOWN **result; // rax
  __int64 v15; // r13
  __int64 v16; // r12
  __int64 v17; // r15
  __int64 v18; // r14
  __int64 v19; // rsi
  int v20; // edi
  int v21; // ebx
  int v22; // eax
  __int64 v23; // [rsp+78h] [rbp-90h]
  __int64 v24; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v25[120]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v26[120]; // [rsp+170h] [rbp+68h] BYREF
  _BYTE v27[120]; // [rsp+1E8h] [rbp+E0h] BYREF
  _BYTE v28[120]; // [rsp+260h] [rbp+158h] BYREF
  _BYTE v29[120]; // [rsp+2D8h] [rbp+1D0h] BYREF
  _BYTE v30[120]; // [rsp+350h] [rbp+248h] BYREF
  _BYTE v31[120]; // [rsp+3C8h] [rbp+2C0h] BYREF
  _BYTE v32[120]; // [rsp+440h] [rbp+338h] BYREF
  _BYTE v33[120]; // [rsp+4B8h] [rbp+3B0h] BYREF
  _BYTE v34[168]; // [rsp+530h] [rbp+428h] BYREF
  _UNKNOWN *retaddr; // [rsp+5E0h] [rbp+4D8h] BYREF
  __int64 v36; // [rsp+5F0h] [rbp+4E8h]
  __int64 v37; // [rsp+5F8h] [rbp+4F0h]

  result = &retaddr;
  if ( a1 )
  {
    if ( a1 == 1 && qword_180383DB8 )
    {
      result = (_UNKNOWN **)sub_1800EAE0C();
      qword_180383DB8 = 0LL;
    }
  }
  else if ( !qword_180383DB8 )
  {
    v37 = sub_1800EA788(&v24, a14);
    v36 = sub_1800EA788(v25, a13);
    v23 = sub_1800EA788(v26, a12);
    v15 = sub_1800EA788(v27, a11);
    v16 = sub_1800EA788(v28, a10);
    v17 = sub_1800EA788(v29, a9);
    v18 = sub_1800EA788(v30, a8);
    v19 = sub_1800EA788(v31, a7);
    v20 = sub_1800EA788(v32, a6);
    v21 = sub_1800EA788(v33, a5);
    v22 = sub_1800EA788(v34, a4);
    result = (_UNKNOWN **)sub_1800EA934(
                            (unsigned int)&unk_180384770,
                            v22,
                            v21,
                            v20,
                            v19,
                            v18,
                            v17,
                            v16,
                            v15,
                            v23,
                            v36,
                            v37);
    qword_180383DB8 = (__int64)result;
  }
  return result;
}
