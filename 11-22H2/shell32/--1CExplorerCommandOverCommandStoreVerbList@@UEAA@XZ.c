/*
 * XREFs of ??1CExplorerCommandOverCommandStoreVerbList@@UEAA@XZ @ 0x180409E3C
 * Callers:
 *     ??_GCExplorerCommandOverCommandStoreVerbList@@UEAAPEAXI@Z @ 0x180409F50 (--_GCExplorerCommandOverCommandStoreVerbList@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CExplorerCommandOverCommandStoreVerbList::~CExplorerCommandOverCommandStoreVerbList(
        CExplorerCommandOverCommandStoreVerbList *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CExplorerCommandOverCommandStoreVerbList::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CExplorerCommandOverCommandStoreVerbList::`vftable'{for `IExplorerCommand2'};
  *((_QWORD *)this + 10) = &CExplorerCommandOverCommandStoreVerbList::`vftable';
  v2 = (void *)*((_QWORD *)this + 11);
  if ( v2 )
    CoTaskMemFree(v2);
  CExplorerCommandBase::~CExplorerCommandBase(this);
}
