/*
 * XREFs of LocalFree_0 @ 0x1800F0851
 * Callers:
 *     ?GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180695CD0 (-GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z @ 0x180696914 (-FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z.c)
 *     ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z @ 0x180696F5C (-ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __stdcall LocalFree_0(HLOCAL hMem)
{
  return LocalFree(hMem);
}
