/*
 * XREFs of wil::scope_exit__lambda_c6330d737031b30e1d2b327a23ddf4b4___ @ 0x18023471C
 * Callers:
 *     ?SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x18023BB0C (-SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::scope_exit__lambda_c6330d737031b30e1d2b327a23ddf4b4___(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  result = a1;
  *(_BYTE *)(a1 + 8) = 1;
  return result;
}
