/*
 * XREFs of bServicingStackModifiedFonts
 * Callers:
 *     InitFNTCache
 * Callees:
 *     bQueryFntCacheReg
 *     bSetFntCacheReg
 */

_BOOL8 __fastcall bServicingStackModifiedFonts(__int64 a1)
{
  BOOL v1; // ebx
  __int64 v2; // rax
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  v1 = 1;
  v2 = SGDGetSessionState(a1);
  if ( (unsigned int)bQueryFntCacheReg(*(HANDLE *)(*(_QWORD *)(v2 + 32) + 19408LL), L"ServicingStackModifiedFonts", &v4) )
  {
    v1 = v4 != 2;
  }
  bSetFntCacheReg(2u, 2);
  return v1;
}
