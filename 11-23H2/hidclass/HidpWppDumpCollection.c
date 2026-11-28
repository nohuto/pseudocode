/*
 * XREFs of HidpWppDumpCollection @ 0x1C000CFE0
 * Callers:
 *     HidpWppDumpFdo @ 0x1C000CD40 (HidpWppDumpFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_qLDDqldLLiIIIIIIi @ 0x1C001176C (WPP_RECORDER_SF_qLDDqldLLiIIIIIIi.c)
 */

__int64 __fastcall HidpWppDumpCollection(__int64 a1, __int64 a2)
{
  int v3; // r8d
  _QWORD *v4; // rdx
  PVOID v5; // rax
  __int64 result; // rax

  v3 = 0;
  v4 = *(_QWORD **)(a1 + 288);
  if ( !v4 || v4 == MmBadPointer || (v5 = (PVOID)v4[*(unsigned int *)(a2 + 4)]) == 0LL || v5 == MmBadPointer )
    result = 0LL;
  else
    result = (__int64)v5 + 32;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( result )
      v3 = *(_DWORD *)(result + 268);
    return WPP_RECORDER_SF_qLDDqldLLiIIIIIIi(*(_QWORD *)(a1 + 680), *(unsigned __int16 *)(a2 + 8), v3, a2);
  }
  return result;
}
