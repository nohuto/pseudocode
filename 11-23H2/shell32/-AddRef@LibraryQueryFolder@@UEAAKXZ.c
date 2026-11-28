/*
 * XREFs of ?AddRef@LibraryQueryFolder@@UEAAKXZ @ 0x18027F9E0
 * Callers:
 *     ?AddRef@LibraryQueryFolder@@WCA@EAAKXZ @ 0x18016A860 (-AddRef@LibraryQueryFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WDA@EAAKXZ @ 0x18016A880 (-AddRef@LibraryQueryFolder@@WDA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WDI@EAAKXZ @ 0x18016A8A0 (-AddRef@LibraryQueryFolder@@WDI@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WEA@EAAKXZ @ 0x18016A8C0 (-AddRef@LibraryQueryFolder@@WEA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WEI@EAAKXZ @ 0x18016A8E0 (-AddRef@LibraryQueryFolder@@WEI@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WFA@EAAKXZ @ 0x18016A900 (-AddRef@LibraryQueryFolder@@WFA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WFI@EAAKXZ @ 0x18016A920 (-AddRef@LibraryQueryFolder@@WFI@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WGA@EAAKXZ @ 0x18016A940 (-AddRef@LibraryQueryFolder@@WGA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WGI@EAAKXZ @ 0x18016A960 (-AddRef@LibraryQueryFolder@@WGI@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WHA@EAAKXZ @ 0x18016A980 (-AddRef@LibraryQueryFolder@@WHA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WHI@EAAKXZ @ 0x18016A9A0 (-AddRef@LibraryQueryFolder@@WHI@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WIA@EAAKXZ @ 0x18016A9C0 (-AddRef@LibraryQueryFolder@@WIA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WII@EAAKXZ @ 0x18016A9E0 (-AddRef@LibraryQueryFolder@@WII@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WJA@EAAKXZ @ 0x18016AA00 (-AddRef@LibraryQueryFolder@@WJA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WJI@EAAKXZ @ 0x18016AA20 (-AddRef@LibraryQueryFolder@@WJI@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WKA@EAAKXZ @ 0x18016AA40 (-AddRef@LibraryQueryFolder@@WKA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WKI@EAAKXZ @ 0x18016AA60 (-AddRef@LibraryQueryFolder@@WKI@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WLA@EAAKXZ @ 0x18016AA80 (-AddRef@LibraryQueryFolder@@WLA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WLI@EAAKXZ @ 0x18016AAA0 (-AddRef@LibraryQueryFolder@@WLI@EAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall LibraryQueryFolder::AddRef(LibraryQueryFolder *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 8LL))(*((_QWORD *)this + 3));
}
