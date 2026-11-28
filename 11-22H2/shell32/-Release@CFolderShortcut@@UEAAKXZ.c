/*
 * XREFs of ?Release@CFolderShortcut@@UEAAKXZ @ 0x1801CA4E0
 * Callers:
 *     ?Release@CFolderShortcut@@W7EAAKXZ @ 0x180178190 (-Release@CFolderShortcut@@W7EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WBA@EAAKXZ @ 0x1801781B0 (-Release@CFolderShortcut@@WBA@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WBI@EAAKXZ @ 0x1801781D0 (-Release@CFolderShortcut@@WBI@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WCA@EAAKXZ @ 0x1801781F0 (-Release@CFolderShortcut@@WCA@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WCI@EAAKXZ @ 0x180178210 (-Release@CFolderShortcut@@WCI@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WDA@EAAKXZ @ 0x180178230 (-Release@CFolderShortcut@@WDA@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WDI@EAAKXZ @ 0x180178250 (-Release@CFolderShortcut@@WDI@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WEA@EAAKXZ @ 0x180178270 (-Release@CFolderShortcut@@WEA@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WEI@EAAKXZ @ 0x180178290 (-Release@CFolderShortcut@@WEI@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WFA@EAAKXZ @ 0x1801782B0 (-Release@CFolderShortcut@@WFA@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WFI@EAAKXZ @ 0x1801782D0 (-Release@CFolderShortcut@@WFI@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WGA@EAAKXZ @ 0x1801782F0 (-Release@CFolderShortcut@@WGA@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WGI@EAAKXZ @ 0x180178310 (-Release@CFolderShortcut@@WGI@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WHA@EAAKXZ @ 0x180178330 (-Release@CFolderShortcut@@WHA@EAAKXZ.c)
 *     ?Release@CFolderShortcut@@WHI@EAAKXZ @ 0x180178350 (-Release@CFolderShortcut@@WHI@EAAKXZ.c)
 *     CFolderShortcut_CreateInstance @ 0x1801CA7E0 (CFolderShortcut_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CFolderShortcut@@AEAA@XZ @ 0x1804C41C0 (--1CFolderShortcut@@AEAA@XZ.c)
 */

__int64 __fastcall CFolderShortcut::Release(CFolderShortcut *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 32);
  if ( !v2 && this )
  {
    CFolderShortcut::~CFolderShortcut(this);
    operator delete(this);
  }
  return v2;
}
