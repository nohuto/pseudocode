/*
 * XREFs of sub_18012C660 @ 0x18012C660
 * Callers:
 *     sub_18012C6CC @ 0x18012C6CC (sub_18012C6CC.c)
 * Callees:
 *     sub_18012CC98 @ 0x18012CC98 (sub_18012CC98.c)
 */

__int64 __fastcall sub_18012C660(__int64 a1, _BYTE *a2, _DWORD *a3, _DWORD *a4)
{
  __int64 result; // rax
  char v8; // r9
  int v9; // ecx
  _BYTE v10[16]; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+30h] [rbp-18h]
  int v12; // [rsp+34h] [rbp-14h]

  LODWORD(result) = sub_18012CC98(a1, 1LL, v10);
  v8 = v10[12];
  v9 = 0;
  if ( !(_DWORD)result )
    v8 = 0;
  *a2 = v8;
  if ( (_DWORD)result )
  {
    v9 = v12;
    *a3 = v11;
  }
  else
  {
    *a3 = 0;
  }
  result = (unsigned int)result;
  *a4 = v9;
  return result;
}
