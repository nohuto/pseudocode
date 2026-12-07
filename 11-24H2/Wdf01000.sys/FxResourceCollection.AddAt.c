/*
 * XREFs of ?AddAt@FxResourceCollection@@QEAAJKPEAVFxObject@@@Z
 * Callers:
 *     FxCmResourceListInsertDescriptor
 *     FxIoResourceListInsertDescriptor
 *     FxIoResourceRequirementsListInsertIoResList
 * Callees:
 *     ??3FxStump@@SAXPEAX@Z
 *     ?AddRef@FxObject@@QEAAKPEAXJPEBD@Z
 *     ?AllocateEntry@FxCollectionInternal@@IEAAPEAVFxCollectionEntry@@PEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?DeleteFromFailedCreate@FxObject@@QEAAXXZ
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Lock@FxNonPagedObject@@QEAAXPEAE@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     WPP_IFR_SF_qd
 */

__int64 __fastcall FxResourceCollection::AddAt(FxResourceCollection *this, int Index, FX_POOL *Object)
{
  bool v4; // zf
  int v7; // esi
  FxCollectionInternal *v8; // rcx
  FX_POOL **Entry; // r8
  FxCollectionInternal *v10; // rbx
  int v11; // ecx
  _LIST_ENTRY **p_Blink; // rax
  _LIST_ENTRY *p_m_ListHead; // rdx
  _LIST_ENTRY *Blink; // rax
  const void *_a1; // rdi
  _FX_DRIVER_GLOBALS **p_m_Globals; // rbx
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  unsigned __int8 irql; // [rsp+60h] [rbp+8h] BYREF

  v4 = (this->m_AccessFlags & 1) == 0;
  irql = 0;
  if ( v4 )
  {
    _a1 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    v4 = this->m_ObjectSize == 0;
    p_m_Globals = &this->m_Globals;
    m_Globals = this->m_Globals;
    if ( v4 )
    {
      _a1 = 0LL;
    }
    WPP_IFR_SF_qd(m_Globals, 2u, 0xCu, 0xBu, (_GUID *)WPP_FxResourceCollection_cpp_Traceguids, _a1, Index);
    FxVerifierDbgBreakPoint(*p_m_Globals);
    return 3221225506LL;
  }
  else
  {
    FxNonPagedObject::Lock(this, &irql, (unsigned __int8)Object);
    v7 = 0;
    Entry = FxCollectionInternal::AllocateEntry(v8, this->m_Globals);
    if ( Entry )
    {
      v10 = &this->FxCollectionInternal;
      if ( Index == -1 || Index == v10->m_Count )
      {
        p_m_ListHead = &this->m_ListHead;
LABEL_12:
        Blink = p_m_ListHead->Blink;
        Blink->Flink = (_LIST_ENTRY *)(Entry + 1);
        Entry[1] = (FX_POOL *)p_m_ListHead;
        Entry[2] = (FX_POOL *)Blink;
        p_m_ListHead->Blink = (_LIST_ENTRY *)(Entry + 1);
        *Entry = Object;
        FxObject::AddRef(
          (FxObject *)Object,
          &this->FxCollectionInternal,
          185,
          "minkernel\\wdf\\framework\\shared\\inc\\private\\common\\FxCollection.hpp");
        ++v10->m_Count;
        this->m_Changed = 1;
      }
      else
      {
        v11 = 0;
        p_Blink = &this->m_ListHead.Flink[-1].Blink;
        while ( p_Blink != (_LIST_ENTRY **)v10 )
        {
          p_m_ListHead = (_LIST_ENTRY *)(p_Blink + 1);
          if ( v11 == Index )
          {
            if ( p_Blink != (_LIST_ENTRY **)-8LL )
            {
              goto LABEL_12;
            }
            break;
          }
          p_Blink = &p_m_ListHead->Flink[-1].Blink;
          ++v11;
        }
        FxStump::operator delete(Entry);
        v7 = -1073741684;
      }
    }
    else
    {
      v7 = -1073741670;
    }
    FxNonPagedObject::Unlock(this, irql, (unsigned __int8)Entry);
    if ( v7 < 0 )
    {
      FxObject::DeleteFromFailedCreate((FxObject *)Object);
    }
    return (unsigned int)v7;
  }
}
