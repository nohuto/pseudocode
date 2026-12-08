/*
 * XREFs of SymCryptEckeyPerformPublicKeyValidation
 * Callers:
 *     SymCryptEckeySetValue
 * Callees:
 *     SymCryptEcpointCreate
 *     SymCryptEcpointIsZero
 *     SymCryptEcpointOnCurve
 *     SymCryptEcpointScalarMul
 *     SymCryptIntFromModulus
 *     SymCryptIntIsEqualUint32
 *     SymCryptSizeofEcpointFromCurve
 */

__int64 __fastcall SymCryptEckeyPerformPublicKeyValidation(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v8; // r15
  __int64 v9; // rax
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 8);
  v8 = (unsigned int)SymCryptSizeofEcpointFromCurve(v4);
  if ( (unsigned int)SymCryptEcpointIsZero(v4) || *(_DWORD *)(v4 + 4) != 3 && !(unsigned int)SymCryptEcpointOnCurve(v4) )
  {
    return 32782LL;
  }
  if ( (a2 & 0x30) != 0x30 || (unsigned int)SymCryptIntIsEqualUint32(*(_QWORD *)(v4 + 656), 1) )
  {
    return 0LL;
  }
  SymCryptEcpointCreate(a3, v8, v4);
  v9 = SymCryptIntFromModulus(*(_QWORD *)(v4 + 624));
  result = SymCryptEcpointScalarMul(v4, v9, *(_QWORD *)(a1 + 16));
  if ( !(_DWORD)result )
  {
    return (unsigned int)SymCryptEcpointIsZero(v4) == 0 ? 0x800E : 0;
  }
  return result;
}
