/*
 * XREFs of ??1CContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAA@XZ @ 0x18064426C
 * Callers:
 *     ??_GCContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAAPEAXI@Z @ 0x1806444F0 (--_GCContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??1CAppCursorManager@@IEAA@XZ @ 0x180006480 (--1CAppCursorManager@@IEAA@XZ.c)
 *     DSA_Destroy @ 0x180078164 (DSA_Destroy.c)
 */

void __fastcall CContextMenuOnContextMenuArrayNoDuplicateVerbs::~CContextMenuOnContextMenuArrayNoDuplicateVerbs(
        CContextMenuOnContextMenuArrayNoDuplicateVerbs *this)
{
  unsigned int v1; // ebp
  HDSA *v2; // rdi
  __int64 v4; // rsi
  CAppCursorManager *v5; // rdi

  v1 = 0;
  *(_QWORD *)this = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IContextMenu3'};
  v2 = (HDSA *)((char *)this + 216);
  *((_QWORD *)this + 1) = &CContextMenuOnContextMenuArray::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `CObjectWithSite'};
  v4 = 5LL;
  *((_QWORD *)this + 4) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_QWORD *)this + 5) = &CContextMenuOnContextMenuArray::`vftable'{for `IContextMenuForProgInvoke'};
  *((_QWORD *)this + 6) = &CContextMenuOnContextMenuArrayNoDuplicateVerbs::`vftable'{for `IServiceProvider'};
  do
  {
    if ( *v2 )
    {
      DSA_Destroy(*v2);
      *v2 = 0LL;
    }
    ++v1;
    ++v2;
  }
  while ( v1 < 5 );
  v5 = (CContextMenuOnContextMenuArrayNoDuplicateVerbs *)((char *)this + 256);
  do
  {
    v5 = (CAppCursorManager *)((char *)v5 - 8);
    CAppCursorManager::~CAppCursorManager(v5);
    --v4;
  }
  while ( v4 );
  CContextMenuOnContextMenuArray::~CContextMenuOnContextMenuArray(this);
}
