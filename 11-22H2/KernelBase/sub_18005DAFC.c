/*
 * XREFs of sub_18005DAFC @ 0x18005DAFC
 * Callers:
 *     sub_18005D910 @ 0x18005D910 (sub_18005D910.c)
 *     sub_18005D9F8 @ 0x18005D9F8 (sub_18005D9F8.c)
 *     sub_18005DA48 @ 0x18005DA48 (sub_18005DA48.c)
 * Callees:
 *     sub_18005DB34 @ 0x18005DB34 (sub_18005DB34.c)
 */

_QWORD *__fastcall sub_18005DAFC(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax
  __int64 v3; // r10
  _QWORD *v4; // r9
  __int64 v5; // rax

  result = (_QWORD *)sub_18005DB34(a1, a2);
  v4 = result;
  if ( result )
  {
    v5 = *result;
    *(_QWORD *)(v3 + 24) = v5;
    if ( v5 )
      *(_QWORD *)(v5 + 8) = 0LL;
    return v4;
  }
  return result;
}
