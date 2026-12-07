/*
 * XREFs of AslPathToSystemPath
 * Callers:
 *     SdbpGetManifestedMergeStubAlloc
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     AslPathToSystemPathBuf
 *     AslStringDuplicate
 */

__int64 __fastcall AslPathToSystemPath(wchar_t **a1, const wchar_t *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  const char *v5; // r9
  __int64 v6; // r8
  int v8; // [rsp+20h] [rbp-238h]
  wchar_t pszDest[264]; // [rsp+30h] [rbp-228h] BYREF

  *a1 = 0LL;
  pszDest[0] = 0;
  v3 = AslPathToSystemPathBuf(pszDest, 0x104uLL, a2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = AslStringDuplicate(a1, pszDest);
    v4 = v3;
    if ( v3 >= 0 )
    {
      return 0;
    }
    v5 = "Failed to allocate path string [%x]";
    v6 = 1543LL;
  }
  else
  {
    v5 = "AslPathToSystemPathBuf failed [%x]";
    v6 = 1537LL;
  }
  v8 = v3;
  AslLogCallPrintf(1LL, (__int64)"AslPathToSystemPath", v6, (__int64)v5, v8);
  return v4;
}
