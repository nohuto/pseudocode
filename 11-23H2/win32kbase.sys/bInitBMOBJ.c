/*
 * XREFs of bInitBMOBJ
 * Callers:
 *     InitializeGre
 * Callees:
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1SURFREF@@QEAA@XZ
 *     ?bSetStockObject@@YAHPEAXHH@Z
 *     GreCreateBitmap
 *     HmgSetOwner
 */

struct HOBJ__ *__fastcall bInitBMOBJ(__int64 a1)
{
  unsigned int v1; // ebx
  struct Gre::Base::SESSION_GLOBALS *v2; // rsi
  struct HOBJ__ *result; // rax
  unsigned __int64 v4; // rdi
  _BYTE v5[32]; // [rsp+30h] [rbp-38h] BYREF
  struct HOBJ__ **v6; // [rsp+50h] [rbp-18h]

  v1 = 0;
  v2 = *(struct Gre::Base::SESSION_GLOBALS **)(SGDGetSessionState(a1) + 24);
  result = GreCreateBitmap(1LL, 1, 1u, 1u, 0LL);
  v4 = (unsigned __int64)result;
  if ( result )
  {
    SURFREF::SURFREF((SURFREF *)v5, result, v2);
    if ( v6 )
    {
      HmgSetOwner(v6[4], 0, 5);
      bSetStockObject(v4, 21, 0);
      v1 = 1;
      v6[4] = (struct HOBJ__ *)(v4 | 0x800000);
      SURFACE::pdibDefault = (SURFACE *)v6;
    }
    SURFREF::~SURFREF((SURFREF *)v5);
    return (struct HOBJ__ *)v1;
  }
  return result;
}
