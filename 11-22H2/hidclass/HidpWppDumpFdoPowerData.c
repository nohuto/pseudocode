/*
 * XREFs of HidpWppDumpFdoPowerData @ 0x1C000CB50
 * Callers:
 *     HidpWppDumpFdo @ 0x1C000CD40 (HidpWppDumpFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_qLDDDDDLD @ 0x1C00115A8 (WPP_RECORDER_SF_qLDDDDDLD.c)
 *     WPP_RECORDER_SF_qLLDDDDDDDDDDDLLLLLLL @ 0x1C0011BA4 (WPP_RECORDER_SF_qLLDDDDDDDDDDDLLLLLLL.c)
 */

_UNKNOWN **__fastcall HidpWppDumpFdoPowerData(__int64 a1, int a2, __int64 a3)
{
  _UNKNOWN **result; // rax
  _UNKNOWN *retaddr; // [rsp+E8h] [rbp+0h] BYREF

  result = &retaddr;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    result = (_UNKNOWN **)WPP_RECORDER_SF_qLLDDDDDDDDDDDLLLLLLL(
                            a2,
                            (*(_DWORD *)(a3 + 28) >> 4) & 3,
                            (*(_DWORD *)(a3 + 28) >> 6) & 1,
                            *(_DWORD *)(a3 + 28) & 1);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (_UNKNOWN **)WPP_RECORDER_SF_qLDDDDDLD(
                            a2,
                            (*(_DWORD *)(a3 + 40) >> 2) & 1,
                            (*(_DWORD *)(a3 + 40) >> 3) & 1,
                            *(_DWORD *)(a3 + 40) & 1);
  }
  return result;
}
