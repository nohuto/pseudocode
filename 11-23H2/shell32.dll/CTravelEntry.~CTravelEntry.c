/*
 * XREFs of ??1CTravelEntry@@IEAA@XZ
 * Callers:
 *     ?Release@CTravelEntry@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIHlink@@@@YAXPEAPEAUIHlink@@@Z
 *     ??$SafeRelease@UIHlinkBrowseContext@@@@YAXPEAPEAUIHlinkBrowseContext@@@Z
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?Release@CTravelEntry@@UEAAKXZ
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
    operator delete(v2);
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
  {
    CTravelEntry::Release(v6);
  }
  SafeRelease<IPropertyBag>((__int64 *)this + 14);
  SafeRelease<IHlink>((__int64 *)this + 12);
  SafeRelease<IHlinkBrowseContext>((__int64 *)this + 13);
}
