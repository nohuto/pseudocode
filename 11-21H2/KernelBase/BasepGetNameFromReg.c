/*
 * XREFs of BasepGetNameFromReg @ 0x180093D40
 * Callers:
 *     GetComputerNameExW @ 0x180093870 (GetComputerNameExW.c)
 *     BaseCreateVolatileNameInReg @ 0x1800B6B30 (BaseCreateVolatileNameInReg.c)
 *     BasepGetNameNonVolatileFromReg @ 0x18014F650 (BasepGetNameNonVolatileFromReg.c)
 * Callees:
 *     BasepGetValueFromReg @ 0x180093DEC (BasepGetValueFromReg.c)
 */

__int64 __fastcall BasepGetNameFromReg(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int *a5)
{
  unsigned int *v5; // rbx
  int ValueFromReg; // ecx
  unsigned int v10; // eax
  __int64 v11; // rdx

  v5 = a5;
  LODWORD(a5) = 2 * *a5;
  ValueFromReg = BasepGetValueFromReg(a1, a2, a3, a4, &a5);
  if ( ValueFromReg == -1073741772 )
  {
    LODWORD(a5) = 2 * *v5;
    ValueFromReg = BasepGetValueFromReg(0LL, a2, a3, a4, &a5);
  }
  v10 = (unsigned int)a5 >> 1;
  *v5 = (unsigned int)a5 >> 1;
  if ( ValueFromReg >= 0 )
  {
    if ( !v10 )
      return (unsigned int)-1073741595;
    v11 = v10 - 1;
    if ( *(_WORD *)(a4 + 2 * v11) )
      return (unsigned int)-1073741595;
    else
      *v5 = v11;
  }
  return (unsigned int)ValueFromReg;
}
