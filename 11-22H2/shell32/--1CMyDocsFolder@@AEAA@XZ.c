/*
 * XREFs of ??1CMyDocsFolder@@AEAA@XZ @ 0x1800D290C
 * Callers:
 *     ?Release@CMyDocsFolder@@UEAAKXZ @ 0x1800D2950 (-Release@CMyDocsFolder@@UEAAKXZ.c)
 * Callees:
 *     ?_FreeFolder@CMyDocsFolder@@AEAAXXZ @ 0x1800D2A14 (-_FreeFolder@CMyDocsFolder@@AEAAXXZ.c)
 */

void __fastcall CMyDocsFolder::~CMyDocsFolder(CMyDocsFolder *this)
{
  *(_QWORD *)this = &CMyDocsFolder::`vftable'{for `IPersistFolder'};
  *((_QWORD *)this + 1) = &CMyDocsFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 2) = &CMyDocsFolder::`vftable'{for `IShellIconOverlay'};
  *((_DWORD *)this + 6) = 1000;
  CMyDocsFolder::_FreeFolder(this);
}
