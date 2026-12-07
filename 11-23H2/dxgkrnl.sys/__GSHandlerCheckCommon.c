/*
 * XREFs of __GSHandlerCheckCommon
 * Callers:
 *     __GSHandlerCheck
 *     __GSHandlerCheck_SEH
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall _GSHandlerCheckCommon(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v3; // edx

  result = *(_QWORD *)(a2 + 8);
  v3 = *(unsigned __int8 *)(*(unsigned int *)(*(_QWORD *)(a2 + 16) + 8LL) + result + 3);
  if ( (v3 & 0xF) != 0 )
  {
    return v3 & 0xFFFFFFF0;
  }
  return result;
}
