/*
 * XREFs of ??1CTravelEntry@@IEAA@XZ @ 0x180052310
 * Callers:
 *     ?Release@CTravelEntry@@UEAAKXZ @ 0x1800521C0 (-Release@CTravelEntry@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x18001786C (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     ?Release@CTravelEntry@@UEAAKXZ @ 0x1800521C0 (-Release@CTravelEntry@@UEAAKXZ.c)
 *     ??$SafeRelease@UIHlinkBrowseContext@@@@YAXPEAPEAUIHlinkBrowseContext@@@Z @ 0x180052C28 (--$SafeRelease@UIHlinkBrowseContext@@@@YAXPEAPEAUIHlinkBrowseContext@@@Z.c)
 *     ??$SafeRelease@UIHlink@@@@YAXPEAPEAUIHlink@@@Z @ 0x180052C40 (--$SafeRelease@UIHlink@@@@YAXPEAPEAUIHlink@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall CTravelEntry::~CTravelEntry(CTravelEntry *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  CTravelEntry *v6; // rcx

  *(_QWORD *)this = &CTravelEntry::`vftable'{for `ITravelEntry'};
  *((_QWORD *)this + 1) = &CTravelEntry::`vftable'{for `ITravelEntry2'};
  *((_QWORD *)this + 2) = &CTravelEntry::`vftable'{for `ITravelLogEntry'};
  *((_QWORD *)this + 3) = &CTravelEntry::`vftable'{for `IPropertyBag'};
  CoTaskMemFree(*((LPVOID *)this + 7));
  v2 = (void *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    operator delete(v2, 0x10uLL);
    *((_QWORD *)this + 5) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 8);
  if ( v3 )
  {
    GlobalFree(v3);
    *((_QWORD *)this + 8) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 10);
  if ( v4 )
  {
    LocalFree(v4);
    *((_QWORD *)this + 10) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 11);
  if ( v5 )
  {
    LocalFree(v5);
    *((_QWORD *)this + 11) = 0LL;
  }
  v6 = (CTravelEntry *)*((_QWORD *)this + 16);
  if ( v6 )
    CTravelEntry::Release(v6);
  SafeRelease<IPropertyBag>((__int64 *)this + 14);
  SafeRelease<IHlink>((char *)this + 96);
  SafeRelease<IHlinkBrowseContext>((char *)this + 104);
}
