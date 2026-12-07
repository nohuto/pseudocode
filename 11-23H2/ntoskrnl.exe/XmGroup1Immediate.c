/*
 * XREFs of XmGroup1Immediate
 * Callers:
 *     XmEmulateStream
 * Callees:
 *     XmEvaluateAddressSpecifier
 *     XmGetImmediateSourceValue
 *     XmSetDataType
 *     XmSetDestinationValue
 */

__int64 __fastcall XmGroup1Immediate(_DWORD *a1)
{
  unsigned __int16 *v2; // rbx
  __int64 result; // rax
  int v4; // r8d
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0;
  XmSetDataType((__int64)a1);
  v2 = (unsigned __int16 *)XmEvaluateAddressSpecifier((__int64)a1, &v5);
  XmGetImmediateSourceValue((__int64)a1, a1[28] & 2);
  XmSetDestinationValue((__int64)a1, v2);
  a1[31] += v5;
  result = 1LL;
  a1[27] = v4;
  return result;
}
