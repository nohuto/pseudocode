/*
 * XREFs of ?_Initialize@CManageLibraryTaskBase@@IEAAJPEAUHWND__@@PEAUIShellItem@@II@Z
 * Callers:
 *     ?s_CreateInstance@CCheckLocationIndexedTask@@SAJPEAUHWND__@@PEAUIShellItem@@IIPEAPEAV1@@Z
 *     ?s_CreateInstance@CCheckSaveLocationTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4SAVE_LOCATION_TYPE@@IIPEAPEAV1@@Z
 *     ?s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_POINTS@@PEAPEAV1@@Z
 * Callees:
 *     SHGetIDListFromObject
 */

HRESULT __fastcall CManageLibraryTaskBase::_Initialize(
        LPITEMIDLIST *this,
        ITEMIDLIST *a2,
        IUnknown *a3,
        int a4,
        unsigned int a5)
{
  HRESULT result; // eax

  result = SHGetIDListFromObject(a3, this + 4);
  if ( result >= 0 )
  {
    *((_DWORD *)this + 5) = a5;
    this[1] = a2;
    *((_DWORD *)this + 4) = a4;
  }
  return result;
}
