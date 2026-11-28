/*
 * XREFs of ?ColorFilteringSettingsChanged@@YAJXZ @ 0x180226708
 * Callers:
 *     ?DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180061830 (-DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?SetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x180062EA0 (-SetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 * Callees:
 *     ??0ATManager@@QEAA@H@Z @ 0x180228100 (--0ATManager@@QEAA@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x180228194 (--1ATManager@@QEAA@XZ.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1802289E0 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@HH@Z @ 0x18022B790 (-Start@StartList@@QEAAJPEAVAccommodation@@HH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 ColorFilteringSettingsChanged(void)
{
  struct Accommodation *v0; // rax
  int v1; // r9d
  _BYTE v3[360]; // [rsp+20h] [rbp-168h] BYREF

  ATManager::ATManager((ATManager *)v3, 1);
  v0 = Accommodation::Open(L"ColorFiltering");
  StartList::Start((StartList *)v3, v0, 0, v1);
  ATManager::~ATManager((ATManager *)v3);
  return 0LL;
}
