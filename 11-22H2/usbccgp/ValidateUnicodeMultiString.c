/*
 * XREFs of ValidateUnicodeMultiString @ 0x1C002CD94
 * Callers:
 *     ValidateCallbackData @ 0x1C002CC44 (ValidateCallbackData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ValidateUnicodeMultiString(unsigned __int16 *a1)
{
  unsigned __int64 v1; // rax
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rcx

  v1 = a1[1];
  if ( (v1 & 1) != 0 )
    return 3221225485LL;
  v2 = *a1;
  if ( (v2 & 1) != 0 )
    return 3221225485LL;
  if ( !(_WORD)v1 )
    return 3221225485LL;
  if ( !(_WORD)v2 )
    return 3221225485LL;
  if ( v1 < v2 + 2 )
    return 3221225485LL;
  v3 = *((_QWORD *)a1 + 1);
  v4 = *a1 >> 1;
  if ( *(_WORD *)(v3 + 2 * v4) || *(_WORD *)(v3 + 2LL * (unsigned int)(v4 - 1)) )
    return 3221225485LL;
  else
    return 0LL;
}
