/*
 * XREFs of ?_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z
 * Callers:
 *     ?_UnwrapItemAndAdd@CResultsFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z
 *     ?AddFolder@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z
 *     ?AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     ?AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z
 *     ?MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_DeletePtr
 *     DPA_InsertPtr
 *     memcpy_0
 */

__int64 __fastcall CResultsFolder::_AddFolder(
        CResultsFolder *this,
        ITEMIDLIST *a2,
        unsigned int *a3,
        struct IShellFolder *a4)
{
  __int64 v8; // rdx
  int matched; // ebx
  size_t v10; // r13
  void *v11; // rcx
  _QWORD *v12; // rsi
  int inserted; // eax
  __int64 v14; // rdx
  int v15; // edi
  void *p; // [rsp+60h] [rbp+8h] BYREF

  *a3 = -1;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  matched = CIDLTree::MatchOne((CIDLNode **)this + 24, v8, a2, (__int64 *)&p);
  if ( matched < 0 )
  {
    v10 = (int)ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)a2, 0LL);
    matched = CTLocalAllocPolicy::Alloc(v11, 64, v10 + 13, &p);
    if ( matched >= 0 )
    {
      v12 = p;
      memcpy_0((char *)p + 8, a2, v10);
      if ( a4 )
      {
        *v12 = a4;
        ((void (__fastcall *)(struct IShellFolder *))a4->lpVtbl->AddRef)(a4);
      }
      inserted = DPA_InsertPtr(*((HDPA *)this + 19), 0x7FFFFFFF, v12);
      v15 = inserted;
      if ( inserted == -1 )
      {
        matched = -2147024882;
      }
      else
      {
        matched = CIDLTree::AddData((CIDLNode **)this + 24, v14, a2, inserted);
        if ( matched >= 0 )
        {
          *a3 = v15;
          goto LABEL_12;
        }
        DPA_DeletePtr(*((HDPA *)this + 19), v15);
      }
      LocalFree(v12);
    }
  }
  else
  {
    *a3 = (unsigned int)p;
  }
LABEL_12:
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  return (unsigned int)matched;
}
