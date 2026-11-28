/*
 * XREFs of BasepGetNameFromReg @ 0x180027820
 * Callers:
 *     GetComputerNameExW @ 0x180027B20 (GetComputerNameExW.c)
 *     BaseCreateVolatileNameInReg @ 0x1800B11A4 (BaseCreateVolatileNameInReg.c)
 *     BasepGetNameNonVolatileFromReg @ 0x18017BC00 (BasepGetNameNonVolatileFromReg.c)
 * Callees:
 *     BasepGetValueFromReg @ 0x1800278CC (BasepGetValueFromReg.c)
 */

__int64 __fastcall BasepGetNameFromReg(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int *a5)
{
  int ValueFromReg; // ecx
  unsigned int v8; // eax
  __int64 v9; // rdx
  unsigned int v11; // [rsp+60h] [rbp+28h]

  v11 = 2 * *a5;
  ValueFromReg = BasepGetValueFromReg(a1);
  if ( ValueFromReg == -1073741772 )
  {
    v11 = 2 * *a5;
    ValueFromReg = BasepGetValueFromReg(0LL);
  }
  v8 = v11 >> 1;
  *a5 = v11 >> 1;
  if ( ValueFromReg >= 0 )
  {
    if ( !v8 )
      return (unsigned int)-1073741595;
    v9 = v8 - 1;
    if ( *(_WORD *)(a4 + 2 * v9) )
      return (unsigned int)-1073741595;
    else
      *a5 = v9;
  }
  return (unsigned int)ValueFromReg;
}
