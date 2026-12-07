/*
 * XREFs of desx
 * Callers:
 *     EfsDesXDec
 *     EfsDesXEnc
 * Callees:
 *     des
 */

__int64 __fastcall desx(_DWORD *a1, _QWORD *a2, __int64 *a3, int a4)
{
  __int64 v6; // r8
  __int64 result; // rax

  v6 = (__int64)(a3 + 2);
  if ( a4 )
  {
    *(_QWORD *)a1 = *a3 ^ *a2;
    des(a1, a1, v6, 1);
    result = a3[1];
  }
  else
  {
    *(_QWORD *)a1 = a3[1] ^ *a2;
    des(a1, a1, v6, 0);
    result = *a3;
  }
  *(_QWORD *)a1 ^= result;
  return result;
}
