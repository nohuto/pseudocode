/*
 * XREFs of ??1?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ @ 0x1802C7B48
 * Callers:
 *     ??1CTasksFolder@@EEAA@XZ @ 0x18016FAF8 (--1CTasksFolder@@EEAA@XZ.c)
 *     ??1CPCSettingsFolder@@UEAA@XZ @ 0x1802C7CC4 (--1CPCSettingsFolder@@UEAA@XZ.c)
 *     ??_E?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@MEAAPEAXI@Z @ 0x1802C7D30 (--_E-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@MEAAPEAXI@Z.c)
 *     ??1CCommonPlaceFolder@@EEAA@XZ @ 0x180361E2C (--1CCommonPlaceFolder@@EEAA@XZ.c)
 *     ??1CLayoutFolder@@EEAA@XZ @ 0x180365878 (--1CLayoutFolder@@EEAA@XZ.c)
 *     ??1CPublishedItemsFolder@@EEAA@XZ @ 0x1803B0454 (--1CPublishedItemsFolder@@EEAA@XZ.c)
 *     ??1CAppSuggestedLocationsFolder@@EEAA@XZ @ 0x1804231B4 (--1CAppSuggestedLocationsFolder@@EEAA@XZ.c)
 *     ??1CCommandFolder@@EEAA@XZ @ 0x1804456C0 (--1CCommandFolder@@EEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
