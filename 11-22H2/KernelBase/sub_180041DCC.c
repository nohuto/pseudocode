/*
 * XREFs of sub_180041DCC @ 0x180041DCC
 * Callers:
 *     sub_180041B14 @ 0x180041B14 (sub_180041B14.c)
 *     sub_1800848B8 @ 0x1800848B8 (sub_1800848B8.c)
 * Callees:
 *     sub_18004352C @ 0x18004352C (sub_18004352C.c)
 */

__int64 __fastcall sub_180041DCC(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // rcx
  __int64 v6; // rax
  unsigned __int64 v9; // r10
  __int64 result; // rax
  _QWORD *v11; // rdx
  unsigned __int64 v12; // r8
  _QWORD v13[3]; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v4 = (_QWORD *)(a1 + 40);
  v5 = *(_QWORD **)(a1 + 40);
  v6 = 0LL;
  v9 = (v4[1] - (_QWORD)v5) >> 4;
  if ( v9 )
  {
    v11 = v5;
    while ( 1 )
    {
      v12 = v6 + 1;
      if ( !*v11 )
        break;
      v11 += 2;
      ++v6;
      if ( v12 >= v9 )
        goto LABEL_2;
    }
    result = 2 * v6;
    v5[result] = a3;
    v5[result + 1] = a4;
    *a2 = v12;
  }
  else
  {
LABEL_2:
    v13[0] = a3;
    v13[1] = a4;
    result = sub_18004352C(v4, v13, 16LL);
    if ( (_BYTE)result )
    {
      result = (v4[1] - *v4) >> 4;
      *a2 = result;
    }
  }
  return result;
}
