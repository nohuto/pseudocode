/*
 * XREFs of ?IndexFromType@CAutoplayContentHandler@@SAHK@Z @ 0x1801C102E
 * Callers:
 *     ?Initialize@CAutoplayContentHandler@@UEAAJKPEBG@Z @ 0x180438520 (-Initialize@CAutoplayContentHandler@@UEAAJKPEBG@Z.c)
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x18043BCCC (-_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLi.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayContentHandler::IndexFromType(int a1)
{
  __int64 result; // rax
  int v2; // edx
  unsigned int v3; // r9d
  __int64 v4; // r8
  int v5; // r10d
  unsigned int v6; // ecx

  LODWORD(result) = -1;
  v2 = 256;
  if ( (a1 & 0x100) == 0 )
    v2 = a1;
  v3 = 0;
  v4 = 0LL;
  v5 = 1;
  do
  {
    v6 = v3;
    if ( v2 != v5 )
      v6 = result;
    ++v4;
    result = v6;
    ++v3;
    v5 = *((_DWORD *)&unk_18070B260 + 10 * v4);
  }
  while ( v5 );
  return result;
}
