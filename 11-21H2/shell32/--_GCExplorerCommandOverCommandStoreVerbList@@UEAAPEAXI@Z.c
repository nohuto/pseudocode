/*
 * XREFs of ??_GCExplorerCommandOverCommandStoreVerbList@@UEAAPEAXI@Z @ 0x1803882B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CExplorerCommandOverCommandStoreVerbList@@UEAA@XZ @ 0x180388198 (--1CExplorerCommandOverCommandStoreVerbList@@UEAA@XZ.c)
 */

CExplorerCommandOverCommandStoreVerbList *__fastcall CExplorerCommandOverCommandStoreVerbList::`scalar deleting destructor'(
        CExplorerCommandOverCommandStoreVerbList *this,
        char a2)
{
  CExplorerCommandOverCommandStoreVerbList::~CExplorerCommandOverCommandStoreVerbList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
