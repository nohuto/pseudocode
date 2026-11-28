/*
 * XREFs of sub_18006454C @ 0x18006454C
 * Callers:
 *     FindNLSStringEx @ 0x180033910 (FindNLSStringEx.c)
 *     CompareStringEx @ 0x180033D60 (CompareStringEx.c)
 *     CompareStringA @ 0x1800347E0 (CompareStringA.c)
 *     sub_1800358D0 @ 0x1800358D0 (sub_1800358D0.c)
 *     LCMapStringEx @ 0x180035AB0 (LCMapStringEx.c)
 * Callees:
 *     sub_1800406EC @ 0x1800406EC (sub_1800406EC.c)
 *     sub_180040CF4 @ 0x180040CF4 (sub_180040CF4.c)
 *     sub_180064750 @ 0x180064750 (sub_180064750.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18006454C(__int64 a1)
{
  unsigned __int64 v1; // rbp
  HANDLE v3; // rcx
  _WORD *v4; // rcx
  __int64 v5; // rax
  __int64 result; // rax
  _QWORD v7[4]; // [rsp+50h] [rbp+0h] BYREF

  v1 = (unsigned __int64)v7 & 0xFFFFFFFFFFFFFFE0uLL;
  if ( !(unsigned int)sub_180040CF4() )
    return 0LL;
  v3 = qword_180383BF8;
  *(_QWORD *)v1 = v1 + 32;
  if ( (unsigned int)sub_1800406EC(v3, 0LL, (void **)((unsigned __int64)v7 & 0xFFFFFFFFFFFFFFE0uLL), 0x214u, 1, 0LL) )
    return 0LL;
  v4 = (_WORD *)(*(unsigned int *)(*(_QWORD *)v1 + 8LL) + *(_QWORD *)v1);
  if ( !*v4 )
    return 0LL;
  v5 = -1LL;
  do
    ++v5;
  while ( v4[v5] );
  if ( v5 != 8 || !(unsigned int)sub_180064750(v4, 16LL, 8LL, a1 + 4) )
    return 0LL;
  result = 1LL;
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a1 + 4);
  return result;
}
