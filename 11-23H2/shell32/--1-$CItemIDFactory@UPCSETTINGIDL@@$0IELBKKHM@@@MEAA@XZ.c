/*
 * XREFs of ??1?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ @ 0x1801AB0A4
 * Callers:
 *     ??1CTasksFolder@@EEAA@XZ @ 0x1801C5C40 (--1CTasksFolder@@EEAA@XZ.c)
 *     ??1CCommandFolder@@EEAA@XZ @ 0x1801CAD4A (--1CCommandFolder@@EEAA@XZ.c)
 *     ??1LibraryQueryFolder@@UEAA@XZ @ 0x18027F05C (--1LibraryQueryFolder@@UEAA@XZ.c)
 *     ??_E?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@MEAAPEAXI@Z @ 0x18027F610 (--_E-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@MEAAPEAXI@Z.c)
 *     ??1CPCSettingsFolder@@UEAA@XZ @ 0x180320704 (--1CPCSettingsFolder@@UEAA@XZ.c)
 *     ??1CCommonPlaceFolder@@EEAA@XZ @ 0x1803E80C4 (--1CCommonPlaceFolder@@EEAA@XZ.c)
 *     ??1CLayoutFolder@@EEAA@XZ @ 0x1803EC4D0 (--1CLayoutFolder@@EEAA@XZ.c)
 *     ??1CPublishedItemsFolder@@EEAA@XZ @ 0x180431128 (--1CPublishedItemsFolder@@EEAA@XZ.c)
 *     ??1CAppSuggestedLocationsFolder@@EEAA@XZ @ 0x1804A7F20 (--1CAppSuggestedLocationsFolder@@EEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void **__fastcall CItemIDFactory<PCSETTINGIDL,2226236028>::~CItemIDFactory<PCSETTINGIDL,2226236028>(_QWORD *a1)
{
  void **result; // rax
  __int64 v2; // rcx

  result = &CItemIDFactory<COMMANDITEM,117842473>::`vftable';
  *a1 = &CItemIDFactory<COMMANDITEM,117842473>::`vftable';
  v2 = a1[1];
  if ( v2 )
    return (void **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return result;
}
