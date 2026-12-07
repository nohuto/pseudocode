/*
 * XREFs of ?Skip@CEnumFolderItemsMultiLevel@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ
 */

__int64 __fastcall CEnumFolderItemsMultiLevel::Skip(CEnumFolderItemsMultiLevel *this, int a2)
{
  unsigned int v3; // edi

  v3 = a2 + *((_DWORD *)this + 6);
  if ( v3 >= (unsigned int)CFolderItemsMultiLevel::_GetHDPACount(*((CFolderItemsMultiLevel **)this + 2)) )
  {
    return 1LL;
  }
  *((_DWORD *)this + 6) = v3;
  return 0LL;
}
