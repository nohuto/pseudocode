/*
 * XREFs of ?AddRef@LibraryQueryFolder@@UEAAKXZ @ 0x18027FA30
 * Callers:
 *     ?AddRef@LibraryQueryFolder@@WCA@EAAKXZ @ 0x18016A370 (-AddRef@LibraryQueryFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WDA@EAAKXZ @ 0x18016A390 (-AddRef@LibraryQueryFolder@@WDA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WDI@EAAKXZ @ 0x18016A3B0 (-AddRef@LibraryQueryFolder@@WDI@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WEA@EAAKXZ @ 0x18016A3D0 (-AddRef@LibraryQueryFolder@@WEA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WEI@EAAKXZ @ 0x18016A3F0 (-AddRef@LibraryQueryFolder@@WEI@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WFA@EAAKXZ @ 0x18016A410 (-AddRef@LibraryQueryFolder@@WFA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WFI@EAAKXZ @ 0x18016A430 (-AddRef@LibraryQueryFolder@@WFI@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WGA@EAAKXZ @ 0x18016A450 (-AddRef@LibraryQueryFolder@@WGA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WGI@EAAKXZ @ 0x18016A470 (-AddRef@LibraryQueryFolder@@WGI@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WHA@EAAKXZ @ 0x18016A490 (-AddRef@LibraryQueryFolder@@WHA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WHI@EAAKXZ @ 0x18016A4B0 (-AddRef@LibraryQueryFolder@@WHI@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WIA@EAAKXZ @ 0x18016A4D0 (-AddRef@LibraryQueryFolder@@WIA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WII@EAAKXZ @ 0x18016A4F0 (-AddRef@LibraryQueryFolder@@WII@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WJA@EAAKXZ @ 0x18016A510 (-AddRef@LibraryQueryFolder@@WJA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WJI@EAAKXZ @ 0x18016A530 (-AddRef@LibraryQueryFolder@@WJI@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WKA@EAAKXZ @ 0x18016A550 (-AddRef@LibraryQueryFolder@@WKA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WKI@EAAKXZ @ 0x18016A570 (-AddRef@LibraryQueryFolder@@WKI@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WLA@EAAKXZ @ 0x18016A590 (-AddRef@LibraryQueryFolder@@WLA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WLI@EAAKXZ @ 0x18016A5B0 (-AddRef@LibraryQueryFolder@@WLI@EAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall LibraryQueryFolder::AddRef(LibraryQueryFolder *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 8LL))(*((_QWORD *)this + 3));
}
