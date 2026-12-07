/*
 * XREFs of FreeResolvedUserNameList
 * Callers:
 *     ?ResolveSids@CSidResolver@@UEAAJPEBGKPEAPEAU_SID@@KPEAPEAU_RESOLVED_USERNAME_LIST@@@Z
 *     SHResolveUserNames
 * Callees:
 *     <none>
 */

void __fastcall FreeResolvedUserNameList(LPVOID *pv)
{
  unsigned int i; // ebx

  if ( pv )
  {
    for ( i = 0; i < *(_DWORD *)pv; ++i )
    {
      CoTaskMemFree(pv[2 * i + 2]);
    }
    CoTaskMemFree(pv);
  }
}
