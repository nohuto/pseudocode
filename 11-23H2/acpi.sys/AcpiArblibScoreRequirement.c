/*
 * XREFs of AcpiArblibScoreRequirement
 * Callers:
 *     <none>
 * Callees:
 *     _ACPIInternalError
 *     AcpiArblibUnpackRequirement
 */

signed __int64 __fastcall AcpiArblibScoreRequirement(_IO_RESOURCE_DESCRIPTOR *a1)
{
  ULONGLONG v1; // r8
  signed __int64 result; // rax
  ULONGLONG v3[2]; // [rsp+30h] [rbp-10h] BYREF
  ULONGLONG Alignment; // [rsp+58h] [rbp+18h] BYREF
  ULONGLONG MinimumAddress; // [rsp+60h] [rbp+20h] BYREF
  ULONGLONG MaximumAddress; // [rsp+68h] [rbp+28h] BYREF

  MinimumAddress = 0LL;
  MaximumAddress = 0LL;
  Alignment = 0LL;
  v3[0] = 0LL;
  if ( (int)AcpiArblibUnpackRequirement(a1, &MinimumAddress, &MaximumAddress, v3, &Alignment) < 0 )
  {
    ACPIInternalError(0x50113uLL);
  }
  v1 = Alignment;
  if ( !Alignment )
  {
    v1 = 1LL;
  }
  result = (MaximumAddress - (~(v1 - 1) & (v1 + MinimumAddress - 1)) - v3[0] + 1) / v1;
  if ( result < 0 )
  {
    return 0xFFFFFFFFLL;
  }
  if ( result > 0x7FFFFFFF )
  {
    return 0x7FFFFFFFLL;
  }
  return result;
}
