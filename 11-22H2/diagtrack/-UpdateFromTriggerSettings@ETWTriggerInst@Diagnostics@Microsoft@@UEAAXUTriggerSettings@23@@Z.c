/*
 * XREFs of ?UpdateFromTriggerSettings@ETWTriggerInst@Diagnostics@Microsoft@@UEAAXUTriggerSettings@23@@Z @ 0x1802B1E10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::ETWTriggerInst::UpdateFromTriggerSettings(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int16 v3; // [rsp+8h] [rbp+8h]

  *(_QWORD *)(a1 + 296) = *(_QWORD *)a2;
  HIBYTE(v3) = *(_BYTE *)(a2 + 9);
  LOBYTE(v3) = 1;
  *(_WORD *)(a1 + 286) = v3;
  HIBYTE(v3) = *(_BYTE *)(a2 + 11);
  LOBYTE(v3) = 1;
  *(_WORD *)(a1 + 284) = v3;
  result = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 1072) = result;
  return result;
}
