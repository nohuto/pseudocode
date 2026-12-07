/*
 * XREFs of XmGeneralBitOffset
 * Callers:
 *     XmEmulateStream
 * Callees:
 *     XmEvaluateAddressSpecifier
 *     XmGetOffsetAddress
 *     XmSetDestinationValue
 *     XmSetSourceValue
 */

__int64 __fastcall XmGeneralBitOffset(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  int *OffsetAddress; // r8
  int v5; // edx
  int v6; // ecx
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0;
  *(_DWORD *)(a1 + 120) = *(_BYTE *)(a1 + 138) != 0 ? 3 : 1;
  v2 = XmEvaluateAddressSpecifier(a1, (int *)&v8);
  XmSetSourceValue(a1, (unsigned __int16 *)(a1 + 4 * (v8 + 6LL)), v2);
  if ( !*(_BYTE *)(a1 + 142) )
  {
    v5 = 536870908;
    if ( *(_DWORD *)(a1 + 120) != 3 )
    {
      v5 = 536870910;
    }
    OffsetAddress = XmGetOffsetAddress(v3, *(_DWORD *)(a1 + 128) + ((*(_DWORD *)(a1 + 108) >> 3) & (unsigned int)v5));
  }
  v6 = 31;
  if ( *(_DWORD *)(a1 + 120) != 3 )
  {
    v6 = 15;
  }
  *(_DWORD *)(a1 + 108) &= v6;
  XmSetDestinationValue(a1, (unsigned __int16 *)OffsetAddress);
  return 1LL;
}
