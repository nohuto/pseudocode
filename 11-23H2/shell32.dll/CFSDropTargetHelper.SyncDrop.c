/*
 * XREFs of ?SyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@@PEAUIShellFolder2@@PEAUIUnknown@@@Z
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 */

__int64 __fastcall CFSDropTargetHelper::SyncDrop(
        IUnknown **this,
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        IUnknown *punk,
        IUnknown *a4,
        IUnknown *punka,
        IUnknown *a6)
{
  __int64 result; // rax
  __int64 v10; // rdx
  __int64 v11; // r8

  IUnknown_Set(this + 8, punk);
  IUnknown_Set(this + 9, a4);
  IUnknown_Set(this + 10, punka);
  IUnknown_Set(this + 11, a6);
  result = SHILClone(Src, (struct _ITEMIDLIST_RELATIVE **)this);
  if ( (int)result >= 0 )
  {
    return CFSDropTargetHelper::_Drop((CFSDropTargetHelper *)this, v10, v11);
  }
  return result;
}
