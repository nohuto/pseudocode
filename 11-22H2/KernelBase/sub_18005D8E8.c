/*
 * XREFs of sub_18005D8E8 @ 0x18005D8E8
 * Callers:
 *     sub_180031090 @ 0x180031090 (sub_180031090.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_18005D6E8 @ 0x18005D6E8 (sub_18005D6E8.c)
 *     sub_18005DB34 @ 0x18005DB34 (sub_18005DB34.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18005D8E8(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 24);
  if ( result )
  {
    *a2 = result;
    result = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(result + 8) = a2;
  }
  *(_QWORD *)(a1 + 24) = a2;
  a2[1] = 0LL;
  return result;
}
