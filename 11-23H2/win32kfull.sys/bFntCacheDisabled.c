/*
 * XREFs of bFntCacheDisabled
 * Callers:
 *     InitFNTCache
 * Callees:
 *     bQueryFntCacheReg
 */

__int64 __fastcall bFntCacheDisabled(Gre::Base *a1)
{
  unsigned int v1; // ebx
  struct Gre::Base::SESSION_GLOBALS *v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  int v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v8 = 0;
  v2 = Gre::Base::Globals(a1);
  v4 = SGDGetSessionState(v3);
  if ( (unsigned int)bQueryFntCacheReg(*(HANDLE *)(*(_QWORD *)(v4 + 32) + 19408LL), L"DisableFontBootCache", &v8) && v8 )
  {
    return 1;
  }
  if ( !*((_DWORD *)v2 + 752) )
  {
    v6 = SGDGetSessionState(v5);
    if ( !(unsigned int)bQueryFntCacheReg(
                          *(HANDLE *)(*(_QWORD *)(v6 + 32) + 19408LL),
                          L"DisableRemoteFontBootCache",
                          &v8)
      || v8 )
    {
      return 1;
    }
  }
  return v1;
}
