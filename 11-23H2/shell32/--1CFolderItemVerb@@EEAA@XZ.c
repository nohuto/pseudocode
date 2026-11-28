/*
 * XREFs of ??1CFolderItemVerb@@EEAA@XZ @ 0x18065BDEC
 * Callers:
 *     ??_ECFolderItemVerb@@EEAAPEAXI@Z @ 0x18065BEE4 (--_ECFolderItemVerb@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UITypeInfo@@@@YAXPEAPEAUITypeInfo@@@Z @ 0x18002D304 (--$SafeRelease@UITypeInfo@@@@YAXPEAPEAUITypeInfo@@@Z.c)
 *     ?Release@CFolderItemVerbs@@UEAAKXZ @ 0x18065CDE0 (-Release@CFolderItemVerbs@@UEAAKXZ.c)
 */

void __fastcall CFolderItemVerb::~CFolderItemVerb(CFolderItemVerb *this)
{
  *(_QWORD *)this = &CFolderItemVerb::`vftable'{for `FolderItemVerb'};
  *((_QWORD *)this + 1) = &CFolderItemVerb::`vftable'{for `CObjectSafety'};
  *((_QWORD *)this + 3) = &CFolderItemVerb::`vftable'{for `CImpIDispatch'};
  CFolderItemVerbs::Release(*((CFolderItemVerbs **)this + 9));
  *((_QWORD *)this + 3) = &CImpIDispatch::`vftable';
  SafeRelease<ITypeInfo>((__int64 *)this + 7);
}
