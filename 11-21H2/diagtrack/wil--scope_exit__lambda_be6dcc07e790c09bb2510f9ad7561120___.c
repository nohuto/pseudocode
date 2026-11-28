/*
 * XREFs of wil::scope_exit__lambda_be6dcc07e790c09bb2510f9ad7561120___ @ 0x180120B3C
 * Callers:
 *     ?ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180120778 (-ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$cha.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::scope_exit__lambda_be6dcc07e790c09bb2510f9ad7561120___(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  result = a1;
  *(_BYTE *)(a1 + 8) = 1;
  return result;
}
