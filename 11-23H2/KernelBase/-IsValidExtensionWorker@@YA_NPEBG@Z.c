/*
 * XREFs of ?IsValidExtensionWorker@@YA_NPEBG@Z @ 0x180084980
 * Callers:
 *     PathCchAddExtension @ 0x180084850 (PathCchAddExtension.c)
 *     PathCchRenameExtension @ 0x18012CCB0 (PathCchRenameExtension.c)
 * Callees:
 *     <none>
 */

char __fastcall IsValidExtensionWorker(wchar_t *Str)
{
  char v1; // bl
  unsigned __int64 v3; // rdi

  v1 = 0;
  if ( Str )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( Str[v3] );
    if ( (v3 < 0x100 || v3 == 256 && *Str == 46)
      && !wcschr(Str, 0x20u)
      && !wcschr(Str, 0x5Cu)
      && (!v3 || !wcschr(Str + 1, 0x2Eu)) )
    {
      return 1;
    }
  }
  return v1;
}
