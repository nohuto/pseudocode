/*
 * XREFs of LibraryAddLocation
 * Callers:
 *     CommitLibraryChanges
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     GetLocationCollectionFromItem
 *     LibraryAddLocations
 */

__int64 __fastcall LibraryAddLocation(struct IShellItem *a1, __int64 a2, struct IShellItem *a3, HWND a4)
{
  int LocationCollectionFromItem; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  LocationCollectionFromItem = GetLocationCollectionFromItem(a3, a2, &v9);
  if ( LocationCollectionFromItem >= 0 )
  {
    LocationCollectionFromItem = LibraryAddLocations(a1, a2, v9, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)LocationCollectionFromItem;
}
