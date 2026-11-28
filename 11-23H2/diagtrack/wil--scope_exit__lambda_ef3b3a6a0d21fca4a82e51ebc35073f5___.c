/*
 * XREFs of wil::scope_exit__lambda_ef3b3a6a0d21fca4a82e51ebc35073f5___ @ 0x180158660
 * Callers:
 *     ?ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1801582D4 (-ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$cha.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::scope_exit__lambda_ef3b3a6a0d21fca4a82e51ebc35073f5___(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  result = a1;
  *(_BYTE *)(a1 + 8) = 1;
  return result;
}
