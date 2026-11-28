/*
 * XREFs of LibraryAddLocation @ 0x1806303F8
 * Callers:
 *     CommitLibraryChanges @ 0x18062F2D0 (CommitLibraryChanges.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     GetLocationCollectionFromItem @ 0x18062F6B0 (GetLocationCollectionFromItem.c)
 *     LibraryAddLocations @ 0x180630480 (LibraryAddLocations.c)
 */

__int64 __fastcall LibraryAddLocation(struct IShellItem *a1, __int64 a2, struct IShellItem *a3)
{
  int LocationCollectionFromItem; // ebx
  __int64 v6; // [rsp+30h] [rbp-38h] BYREF

  LocationCollectionFromItem = GetLocationCollectionFromItem(a3, a2, &v6);
  if ( LocationCollectionFromItem >= 0 )
  {
    LocationCollectionFromItem = LibraryAddLocations(a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)LocationCollectionFromItem;
}
