/*
 * XREFs of sub_18018398C @ 0x18018398C
 * Callers:
 *     sub_180183D38 @ 0x180183D38 (sub_180183D38.c)
 * Callees:
 *     sub_18005DD2C @ 0x18005DD2C (sub_18005DD2C.c)
 *     sub_1801833DC @ 0x1801833DC (sub_1801833DC.c)
 *     sub_180183A6C @ 0x180183A6C (sub_180183A6C.c)
 *     sub_180183BA0 @ 0x180183BA0 (sub_180183BA0.c)
 */

NTSTATUS __fastcall sub_18018398C(_DWORD *a1, int a2, int a3, int a4, int a5, __int64 a6, _DWORD *a7)
{
  _DWORD *v7; // rsi
  NTSTATUS result; // eax
  int v13; // ecx
  int v14; // ebx
  int v15; // [rsp+30h] [rbp-18h] BYREF
  int v16; // [rsp+34h] [rbp-14h] BYREF
  void **v17; // [rsp+38h] [rbp-10h] BYREF

  v7 = a7;
  *a7 = 1;
  result = sub_180183A6C((_DWORD)a1, a2, (unsigned int)&v16, (unsigned int)&v15, (__int64)&a7);
  if ( result >= 0 )
  {
    result = sub_1801833DC((__int64)a1, a2, v16, v15, (int)a7, &v17);
    if ( result >= 0 )
    {
      if ( !a1[20] || !a1[98] )
        *v7 = 0;
      v13 = (int)v17;
      a1[14] = a2;
      v14 = sub_180183BA0(v13, a3, a4, a5, a6);
      if ( v14 >= 0 )
        sub_18005DD2C(v17);
      return v14;
    }
  }
  return result;
}
