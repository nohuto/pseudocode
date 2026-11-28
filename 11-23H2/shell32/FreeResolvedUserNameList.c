/*
 * XREFs of FreeResolvedUserNameList @ 0x180391708
 * Callers:
 *     ?ResolveSids@CSidResolver@@UEAAJPEBGKPEAPEAU_SID@@KPEAPEAU_RESOLVED_USERNAME_LIST@@@Z @ 0x18038FC50 (-ResolveSids@CSidResolver@@UEAAJPEBGKPEAPEAU_SID@@KPEAPEAU_RESOLVED_USERNAME_LIST@@@Z.c)
 *     SHResolveUserNames @ 0x180391CD0 (SHResolveUserNames.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeResolvedUserNameList(LPVOID *pv)
{
  unsigned int i; // ebx

  if ( pv )
  {
    for ( i = 0; i < *(_DWORD *)pv; ++i )
      CoTaskMemFree(pv[2 * i + 2]);
    CoTaskMemFree(pv);
  }
}
