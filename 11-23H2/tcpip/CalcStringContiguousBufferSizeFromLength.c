/*
 * XREFs of CalcStringContiguousBufferSizeFromLength @ 0x1C01CC4A8
 * Callers:
 *     GetAttribute @ 0x1C01CBE18 (GetAttribute.c)
 * Callees:
 *     RtlUShortAdd @ 0x1C01CAA38 (RtlUShortAdd.c)
 */

NTSTATUS __fastcall CalcStringContiguousBufferSizeFromLength(USHORT a1, _DWORD *a2)
{
  NTSTATUS result; // eax
  _DWORD *v3; // r9
  int v4; // r10d
  USHORT pusResult; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  pusResult = 0;
  result = RtlUShortAdd(a1, 2u, &pusResult);
  if ( result >= 0 )
  {
    *v3 = pusResult + 16;
    return v4;
  }
  return result;
}
