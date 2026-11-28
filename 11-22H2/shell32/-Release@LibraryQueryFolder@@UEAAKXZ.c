/*
 * XREFs of ?Release@LibraryQueryFolder@@UEAAKXZ @ 0x1802851B0
 * Callers:
 *     ?Release@LibraryQueryFolder@@WCA@EAAKXZ @ 0x18016A890 (-Release@LibraryQueryFolder@@WCA@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WDA@EAAKXZ @ 0x18016A8B0 (-Release@LibraryQueryFolder@@WDA@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WDI@EAAKXZ @ 0x18016A8D0 (-Release@LibraryQueryFolder@@WDI@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WEA@EAAKXZ @ 0x18016A8F0 (-Release@LibraryQueryFolder@@WEA@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WEI@EAAKXZ @ 0x18016A910 (-Release@LibraryQueryFolder@@WEI@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WFA@EAAKXZ @ 0x18016A930 (-Release@LibraryQueryFolder@@WFA@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WFI@EAAKXZ @ 0x18016A950 (-Release@LibraryQueryFolder@@WFI@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WGA@EAAKXZ @ 0x18016A970 (-Release@LibraryQueryFolder@@WGA@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WGI@EAAKXZ @ 0x18016A990 (-Release@LibraryQueryFolder@@WGI@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WHA@EAAKXZ @ 0x18016A9B0 (-Release@LibraryQueryFolder@@WHA@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WHI@EAAKXZ @ 0x18016A9D0 (-Release@LibraryQueryFolder@@WHI@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WIA@EAAKXZ @ 0x18016A9F0 (-Release@LibraryQueryFolder@@WIA@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WII@EAAKXZ @ 0x18016AA10 (-Release@LibraryQueryFolder@@WII@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WJA@EAAKXZ @ 0x18016AA30 (-Release@LibraryQueryFolder@@WJA@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WJI@EAAKXZ @ 0x18016AA50 (-Release@LibraryQueryFolder@@WJI@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WKA@EAAKXZ @ 0x18016AA70 (-Release@LibraryQueryFolder@@WKA@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WKI@EAAKXZ @ 0x18016AA90 (-Release@LibraryQueryFolder@@WKI@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WLA@EAAKXZ @ 0x18016AAB0 (-Release@LibraryQueryFolder@@WLA@EAAKXZ.c)
 *     ?Release@LibraryQueryFolder@@WLI@EAAKXZ @ 0x18016AAD0 (-Release@LibraryQueryFolder@@WLI@EAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall LibraryQueryFolder::Release(LibraryQueryFolder *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
}
