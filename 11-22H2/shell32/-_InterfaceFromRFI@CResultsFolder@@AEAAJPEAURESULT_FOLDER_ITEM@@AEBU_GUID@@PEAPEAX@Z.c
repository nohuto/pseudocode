/*
 * XREFs of ?_InterfaceFromRFI@CResultsFolder@@AEAAJPEAURESULT_FOLDER_ITEM@@AEBU_GUID@@PEAPEAX@Z @ 0x1804C0814
 * Callers:
 *     ?QueryFolderInterface@CResultsFolder@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1804BF6D0 (-QueryFolderInterface@CResultsFolder@@UEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1804BF840 (-QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHBindToObject @ 0x1800A4290 (SHBindToObject.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __fastcall CResultsFolder::_InterfaceFromRFI(
        CResultsFolder *this,
        void **ppv,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT result; // eax

  if ( *ppv )
    return (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*ppv)(*ppv, a3, a4);
  result = SHBindToObject(0LL, (LPCITEMIDLIST)(ppv + 1), 0LL, &GUID_000214e6_0000_0000_c000_000000000046, ppv);
  if ( result >= 0 )
    return (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*ppv)(*ppv, a3, a4);
  return result;
}
