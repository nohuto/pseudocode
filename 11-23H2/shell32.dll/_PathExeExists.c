/*
 * XREFs of ?_PathExeExists@@YAJPEAG@Z
 * Callers:
 *     ?_EvaluateRelative@@YAJPEBGPEAGK@Z
 *     ?_EvaluateUnquotedSpaces@@YAJPEBGHJPEAGKPEAPEBG@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall _PathExeExists(unsigned __int16 *a1)
{
  unsigned int v2; // ebx
  _BYTE v4[8]; // [rsp+20h] [rbp-18h] BYREF

  v2 = -2147221003;
  if ( !PathIsUNCServerShareW(a1)
    && (unsigned int)PathFileExistsDefExtAndAttributesW((__int64)a1, 111LL, (__int64)v4)
    && (v4[0] & 0x10) == 0 )
  {
    return 0;
  }
  return v2;
}
