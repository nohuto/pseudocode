/*
 * XREFs of ??1CFolderItemVerb@@EEAA@XZ @ 0x18065C82C
 * Callers:
 *     ??_ECFolderItemVerb@@EEAAPEAXI@Z @ 0x18065C924 (--_ECFolderItemVerb@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UITypeInfo@@@@YAXPEAPEAUITypeInfo@@@Z @ 0x18004E414 (--$SafeRelease@UITypeInfo@@@@YAXPEAPEAUITypeInfo@@@Z.c)
 *     ?Release@CFolderItemVerbs@@UEAAKXZ @ 0x18065D820 (-Release@CFolderItemVerbs@@UEAAKXZ.c)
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
