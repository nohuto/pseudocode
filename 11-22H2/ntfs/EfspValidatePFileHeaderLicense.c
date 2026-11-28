/*
 * XREFs of EfspValidatePFileHeaderLicense @ 0x1C02ABAB4
 * Callers:
 *     EfspGetSetPFileInfo @ 0x1C02AB2A8 (EfspGetSetPFileInfo.c)
 * Callees:
 *     EfspTraceLogAssert @ 0x1C02AB8F8 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspValidatePFileHeaderLicense(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r8d
  __int64 v3; // rcx
  unsigned int v4; // ebx

  v2 = *(_DWORD *)(a1 + 12);
  v3 = v2 + *(_DWORD *)(a1 + 16);
  if ( (unsigned int)v3 < v2 )
  {
    EfspTraceLogAssert(v3, 6, 4695, -1073741675);
    return (unsigned int)-1073739509;
  }
  else
  {
    v4 = 0;
    if ( (unsigned int)v3 > a2 )
    {
      v4 = -1073739509;
      EfspTraceLogAssert(v3, 6, 4701, -1073739509);
    }
  }
  return v4;
}
