/*
 * XREFs of ??1CCommandFolderEnum@@EEAA@XZ @ 0x1804457A8
 * Callers:
 *     ??_GCCommandFolderEnum@@EEAAPEAXI@Z @ 0x180445890 (--_GCCommandFolderEnum@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?Release@CCommandFolder@@UEAAKXZ @ 0x180446C40 (-Release@CCommandFolder@@UEAAKXZ.c)
 */

void __fastcall CCommandFolderEnum::~CCommandFolderEnum(CCommandFolderEnum *this)
{
  *(_QWORD *)this = &CCommandFolderEnum::`vftable'{for `CEnumAny<IEnumIDList,_ITEMID_CHILD *>'};
  *((_QWORD *)this + 2) = &CCommandFolderEnum::`vftable'{for `CObjectWithSite'};
  CCommandFolder::Release(*((CCommandFolder **)this + 4));
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 3);
  *(_QWORD *)this = &CEnumAny<IEnumIDList,_ITEMID_CHILD *>::`vftable';
}
