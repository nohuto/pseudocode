/*
 * XREFs of ??_GCExplorerCommandOverCommandStoreVerbList@@UEAAPEAXI@Z @ 0x180409F50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CExplorerCommandOverCommandStoreVerbList@@UEAA@XZ @ 0x180409E3C (--1CExplorerCommandOverCommandStoreVerbList@@UEAA@XZ.c)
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
