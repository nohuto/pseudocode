/*
 * XREFs of sub_1800ACF68 @ 0x1800ACF68
 * Callers:
 *     LCMapStringEx @ 0x180035AB0 (LCMapStringEx.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1800353B0 @ 0x1800353B0 (sub_1800353B0.c)
 *     sub_18007CAD8 @ 0x18007CAD8 (sub_18007CAD8.c)
 *     sub_1800ACFFC @ 0x1800ACFFC (sub_1800ACFFC.c)
 */

__int64 __fastcall sub_1800ACF68(__int16 *a1, _QWORD *a2, __int64 a3)
{
  ULONG v5; // eax
  __int64 result; // rax
  ULONG v7; // ecx
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = a3;
  v5 = sub_1800ACFFC(&v8);
  if ( v5 )
  {
    v7 = v5;
  }
  else
  {
    *a2 = 0LL;
    if ( a1 && !*a1 && (unsigned int)sub_18007CAD8(v8) )
    {
      result = 16385LL;
      *a2 = 16385LL;
      return result;
    }
    if ( sub_1800353B0(a1, v8, a2) && *a2 )
      return *(unsigned int *)a2;
    v7 = 87;
  }
  RtlSetLastWin32Error(v7);
  return 0LL;
}
