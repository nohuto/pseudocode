/*
 * XREFs of XmMoveGeneral
 * Callers:
 *     XmEmulateStream
 * Callees:
 *     XmEvaluateAddressSpecifier
 *     XmGetRegisterAddress
 *     XmSetDataType
 *     XmSetSourceValue
 */

__int64 __fastcall XmMoveGeneral(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // r8
  unsigned int v4; // edx
  unsigned __int16 *RegisterAddress; // r9
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  XmSetDataType(a1);
  result = XmEvaluateAddressSpecifier(a1, (int *)&v6);
  if ( result )
  {
    v4 = v6;
    if ( (*(_DWORD *)(a1 + 112) & 2) != 0 )
    {
      *(_QWORD *)(a1 + 88) = XmGetRegisterAddress(a1, v6, v3, result);
    }
    else
    {
      *(_QWORD *)(a1 + 88) = result;
      RegisterAddress = (unsigned __int16 *)XmGetRegisterAddress(a1, v4);
    }
    XmSetSourceValue(a1, RegisterAddress);
    return 1LL;
  }
  return result;
}
