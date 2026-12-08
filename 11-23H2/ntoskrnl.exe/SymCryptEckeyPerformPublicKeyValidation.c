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

__int64 __fastcall SymCryptEckeyPerformPublicKeyValidation(__int64 a1, char a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v7; // r15
  __int64 v8; // rax
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 8);
  v7 = (unsigned int)SymCryptSizeofEcpointFromCurve(v3);
  if ( (unsigned int)SymCryptEcpointIsZero(v3) || *(_DWORD *)(v3 + 4) != 3 && !(unsigned int)SymCryptEcpointOnCurve(v3) )
  {
    return 32782LL;
  }
  if ( (a2 & 0x30) != 0x30 || (unsigned int)SymCryptIntIsEqualUint32(*(_QWORD *)(v3 + 656), 1) )
  {
    return 0LL;
  }
  SymCryptEcpointCreate(a3, v7, v3);
  v8 = SymCryptIntFromModulus(*(_QWORD *)(v3 + 624));
  result = SymCryptEcpointScalarMul(v3, v8, *(_QWORD *)(a1 + 16));
  if ( !(_DWORD)result )
  {
    return (unsigned int)SymCryptEcpointIsZero(v3) == 0 ? 0x800E : 0;
  }
  return result;
}
