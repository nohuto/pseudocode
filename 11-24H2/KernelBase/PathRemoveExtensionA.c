/*
 * XREFs of PathRemoveExtensionA @ 0x180112A60
 * Callers:
 *     <none>
 * Callees:
 *     ?PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z @ 0x1800393F0 (-PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z.c)
 */

void __stdcall PathRemoveExtensionA(LPSTR pszPath)
{
  char *v1; // [rsp+30h] [rbp+8h] BYREF

  if ( pszPath )
  {
    v1 = 0LL;
    if ( (int)PathCchFindExtensionA(pszPath, 260LL, (const char **)&v1) >= 0 )
    {
      if ( *v1 )
        *v1 = 0;
    }
  }
}
