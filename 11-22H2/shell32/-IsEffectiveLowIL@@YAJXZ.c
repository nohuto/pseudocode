/*
 * XREFs of ?IsEffectiveLowIL@@YAJXZ @ 0x180034D10
 * Callers:
 *     ?_CacheEntry@@YAXPEBGH@Z @ 0x180033914 (-_CacheEntry@@YAXPEBGH@Z.c)
 *     ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z @ 0x180034224 (-_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z.c)
 * Callees:
 *     ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z @ 0x1800B2594 (-SHOpenEffectiveToken@@YAJKHPEAPEAX@Z.c)
 *     GetTokenIL @ 0x1800BDA2C (GetTokenIL.c)
 */

__int64 IsEffectiveLowIL(void)
{
  int TokenIL; // ebx
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF
  HANDLE hObject; // [rsp+38h] [rbp+10h] BYREF

  TokenIL = SHOpenEffectiveToken(8u, 0, &hObject);
  if ( TokenIL >= 0 )
  {
    TokenIL = GetTokenIL(hObject, &v2);
    CloseHandle(hObject);
  }
  if ( TokenIL >= 0 )
    return v2 >= 0x2000;
  return (unsigned int)TokenIL;
}
