/*
 * XREFs of XmGroup1General
 * Callers:
 *     XmEmulateStream
 * Callees:
 *     XmEvaluateAddressSpecifier
 *     XmGetRegisterAddress
 *     XmSetDataType
 *     XmSetDestinationValue
 *     XmSetSourceValue
 */

__int64 __fastcall XmGroup1General(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // r8
  unsigned __int16 *RegisterAddress; // rax
  unsigned __int16 *v5; // r9
  __int64 v6; // rcx
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0;
  XmSetDataType(a1);
  result = XmEvaluateAddressSpecifier(a1, (int *)&v7);
  if ( result )
  {
    if ( (*(_DWORD *)(a1 + 112) & 2) != 0 )
    {
      RegisterAddress = (unsigned __int16 *)XmGetRegisterAddress(a1, v7, v3, result);
      XmSetDestinationValue(a1, RegisterAddress);
    }
    else
    {
      XmSetDestinationValue(a1, (unsigned __int16 *)result);
      v5 = (unsigned __int16 *)XmGetRegisterAddress(v6, v7);
    }
    XmSetSourceValue(a1, v5);
    return 1LL;
  }
  return result;
}
