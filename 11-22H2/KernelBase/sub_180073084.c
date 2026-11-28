/*
 * XREFs of sub_180073084 @ 0x180073084
 * Callers:
 *     sub_1800049D0 @ 0x1800049D0 (sub_1800049D0.c)
 *     CreateProcessInternalW @ 0x1800451E0 (CreateProcessInternalW.c)
 * Callees:
 *     sub_18007312C @ 0x18007312C (sub_18007312C.c)
 */

__int64 __fastcall sub_180073084(_WORD *a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rdx
  unsigned __int64 v5; // r9
  _WORD *v6; // rax
  __int64 result; // rax
  unsigned __int64 v8; // rcx

  v3 = a2 >> 1;
  if ( v3 - 1 > 0x7FFFFFFE )
    return 2147942487LL;
  v5 = v3;
  v6 = a1;
  do
  {
    if ( !*v6 )
      break;
    ++v6;
    --v5;
  }
  while ( v5 );
  result = v5 == 0 ? 0x80070057 : 0;
  if ( v5 )
    v8 = v3 - v5;
  else
    v8 = 0LL;
  if ( v5 )
    return sub_18007312C(&a1[v8], v3 - v8, 0LL, a3);
  return result;
}
