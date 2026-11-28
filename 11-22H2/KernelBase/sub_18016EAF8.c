/*
 * XREFs of sub_18016EAF8 @ 0x18016EAF8
 * Callers:
 *     sub_18016DB80 @ 0x18016DB80 (sub_18016DB80.c)
 *     sub_18016E394 @ 0x18016E394 (sub_18016E394.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18016EAF8(
        _QWORD *a1,
        __int64 a2,
        PVOID (__fastcall *a3)(SIZE_T a1),
        BOOLEAN (__fastcall *a4)(void *a1),
        __int64 a5)
{
  __int64 result; // rax

  result = 0LL;
  a1[3] = 4120LL;
  a1[2] = 0LL;
  if ( a3 && a4 )
  {
    result = a5;
  }
  else
  {
    a4 = sub_180086780;
    a3 = sub_180084190;
  }
  a1[4] = a3;
  a1[5] = a4;
  a1[6] = result;
  a1[1] = a1;
  *a1 = a1;
  return result;
}
