/*
 * XREFs of ??1CEnumFolderItemVerbs@@AEAA@XZ
 * Callers:
 *     ?Release@CEnumFolderItemVerbs@@UEAAKXZ
 * Callees:
 *     ?Release@CFolderItemVerbs@@UEAAKXZ
 */

void __fastcall CEnumFolderItemVerbs::~CEnumFolderItemVerbs(CEnumFolderItemVerbs *this)
{
  *(_QWORD *)this = &CEnumFolderItemVerbs::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 1) = &CEnumFolderItemVerbs::`vftable'{for `CObjectSafety'};
  CFolderItemVerbs::Release(*((CFolderItemVerbs **)this + 4));
}
