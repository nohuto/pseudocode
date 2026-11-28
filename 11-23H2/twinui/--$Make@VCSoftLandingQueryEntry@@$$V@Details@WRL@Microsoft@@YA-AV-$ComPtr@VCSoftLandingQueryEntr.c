/*
 * XREFs of ??$Make@VCSoftLandingQueryEntry@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSoftLandingQueryEntry@@@12@XZ @ 0x1803BF8B4
 * Callers:
 *     ?BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z @ 0x180116160 (-BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CSoftLandingQueryEntry@@QEAA@XZ @ 0x1803BFA34 (--0CSoftLandingQueryEntry@@QEAA@XZ.c)
 */

CSoftLandingQueryEntry **__fastcall Microsoft::WRL::Details::Make<CSoftLandingQueryEntry,>(CSoftLandingQueryEntry **a1)
{
  CSoftLandingQueryEntry *v2; // rax
  CSoftLandingQueryEntry *Entry; // rdi

  *a1 = 0LL;
  v2 = (CSoftLandingQueryEntry *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    *(_OWORD *)v2 = 0LL;
    *((_OWORD *)v2 + 1) = 0LL;
    *((_OWORD *)v2 + 2) = 0LL;
    Entry = CSoftLandingQueryEntry::CSoftLandingQueryEntry(v2);
    if ( *a1 )
      (*(void (__fastcall **)(CSoftLandingQueryEntry *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = Entry;
  }
  return a1;
}
