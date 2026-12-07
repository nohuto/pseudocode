/*
 * XREFs of ?IsEffectiveLowIL@@YAJXZ
 * Callers:
 *     ?_CacheEntry@@YAXPEBGH@Z
 *     ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z
 * Callees:
 *     ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z
 *     GetTokenIL
 */

__int64 IsEffectiveLowIL(void)
{
  int TokenIL; // ebx
  DWORD v1; // r8d
  DWORD v3; // [rsp+30h] [rbp+8h] BYREF
  HANDLE hObject; // [rsp+38h] [rbp+10h] BYREF

  TokenIL = SHOpenEffectiveToken(8u, 0, &hObject);
  if ( TokenIL >= 0 )
  {
    TokenIL = GetTokenIL(hObject, &v3, v1);
    CloseHandle(hObject);
  }
  if ( TokenIL >= 0 )
  {
    return v3 >= 0x2000;
  }
  return (unsigned int)TokenIL;
}
