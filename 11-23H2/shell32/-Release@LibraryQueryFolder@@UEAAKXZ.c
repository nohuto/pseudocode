/*
 * XREFs of ?Release@LibraryQueryFolder@@UEAAKXZ @ 0x180285160
 * Callers:
 *     ?Release@LibraryQueryFolder@@WCA@EAAKXZ @ 0x18016AD80 (-Release@LibraryQueryFolder@@WCA@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WDA@EAAKXZ @ 0x18016ADA0 (-Release@LibraryQueryFolder@@WDA@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WDI@EAAKXZ @ 0x18016ADC0 (-Release@LibraryQueryFolder@@WDI@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WEA@EAAKXZ @ 0x18016ADE0 (-Release@LibraryQueryFolder@@WEA@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WEI@EAAKXZ @ 0x18016AE00 (-Release@LibraryQueryFolder@@WEI@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WFA@EAAKXZ @ 0x18016AE20 (-Release@LibraryQueryFolder@@WFA@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WFI@EAAKXZ @ 0x18016AE40 (-Release@LibraryQueryFolder@@WFI@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WGA@EAAKXZ @ 0x18016AE60 (-Release@LibraryQueryFolder@@WGA@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WGI@EAAKXZ @ 0x18016AE80 (-Release@LibraryQueryFolder@@WGI@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WHA@EAAKXZ @ 0x18016AEA0 (-Release@LibraryQueryFolder@@WHA@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WHI@EAAKXZ @ 0x18016AEC0 (-Release@LibraryQueryFolder@@WHI@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WIA@EAAKXZ @ 0x18016AEE0 (-Release@LibraryQueryFolder@@WIA@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WII@EAAKXZ @ 0x18016AF00 (-Release@LibraryQueryFolder@@WII@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WJA@EAAKXZ @ 0x18016AF20 (-Release@LibraryQueryFolder@@WJA@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WJI@EAAKXZ @ 0x18016AF40 (-Release@LibraryQueryFolder@@WJI@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WKA@EAAKXZ @ 0x18016AF60 (-Release@LibraryQueryFolder@@WKA@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WKI@EAAKXZ @ 0x18016AF80 (-Release@LibraryQueryFolder@@WKI@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WLA@EAAKXZ @ 0x18016AFA0 (-Release@LibraryQueryFolder@@WLA@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WLI@EAAKXZ @ 0x18016AFC0 (-Release@LibraryQueryFolder@@WLI@EAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall LibraryQueryFolder::Release(LibraryQueryFolder *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
}
