/*
 * XREFs of ?DDE_OpenFindFile@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1805DA640
 * Callers:
 *     <none>
 * Callees:
 *     SHFindFiles @ 0x1802A57B0 (SHFindFiles.c)
 *     ?GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z @ 0x1805DBADC (-GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall DDE_OpenFindFile(const unsigned __int16 *a1, const unsigned int *a2, struct _DDECONV *a3)
{
  unsigned int v3; // ebx
  const ITEMIDLIST *PIDLFromDDEArgs; // rax
  ITEMIDLIST *v5; // rdi
  LPVOID pv; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0;
  pv = 0LL;
  PIDLFromDDEArgs = (const ITEMIDLIST *)GetPIDLFromDDEArgs(a1, a2, 0LL, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
  v5 = (ITEMIDLIST *)PIDLFromDDEArgs;
  if ( PIDLFromDDEArgs )
  {
    SHFindFiles(0LL, PIDLFromDDEArgs);
    CoTaskMemFree(pv);
    CoTaskMemFree(v5);
    return 1;
  }
  return v3;
}
