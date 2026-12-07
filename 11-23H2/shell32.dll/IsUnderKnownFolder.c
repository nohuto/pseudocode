/*
 * XREFs of ?IsUnderKnownFolder@@YAHHAEBU_GUID@@PEAUIKnownFolder@@@Z
 * Callers:
 *     ?s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z
 * Callees:
 *     ?IsKnownFolderChild@@YAHAEBU_GUID@@PEBUKNOWNFOLDER_DEFINITION@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     FreeKnownFolderDefinitionFields
 */

__int64 __fastcall IsUnderKnownFolder(int a1, struct _GUID *a2, struct IKnownFolder *a3)
{
  unsigned int v5; // ebx
  int v6; // eax
  KNOWNFOLDER_DEFINITION pKFD; // [rsp+20h] [rbp-88h] BYREF

  v5 = 0;
  v6 = ((__int64 (__fastcall *)(struct IKnownFolder *, KNOWNFOLDER_DEFINITION *))a3->lpVtbl->GetFolderDefinition)(
         a3,
         &pKFD);
  if ( v6 < 0 )
  {
    return v6 == -2147467263;
  }
  else
  {
    if ( a1 || (pKFD.dwAttributes & 2) == 0 )
    {
      if ( (unsigned int)IsKnownFolderChild(a2, &pKFD) )
      {
        v5 = 1;
      }
    }
    FreeKnownFolderDefinitionFields(&pKFD);
  }
  return v5;
}
