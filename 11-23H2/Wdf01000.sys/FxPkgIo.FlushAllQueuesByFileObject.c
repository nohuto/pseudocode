/*
 * XREFs of ?FlushAllQueuesByFileObject@FxPkgIo@@QEAAJPEAU_FILE_OBJECT@@@Z
 * Callers:
 *     ?OnCleanup@FxPkgGeneral@@AEAAJPEAVFxIrp@@@Z
 * Callees:
 *     ?FlushByFileObject@FxIoQueue@@QEAAXPEAU_FILE_OBJECT@@@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?GetNextIoQueueLocked@FxPkgIo@@AEAAPEAVFxIoQueue@@PEAUFxIoQueueNode@@PEAX@Z
 *     ?Lock@FxNonPagedObject@@QEAAXPEAE@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     _guard_dispatch_icall_nop
 *     WPP_IFR_SF_
 */

__int64 __fastcall FxPkgIo::FlushAllQueuesByFileObject(FxPkgIo *this, _FILE_OBJECT *FileObject)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rdi
  unsigned __int8 v5; // r8
  void *v6; // r8
  _LIST_ENTRY *Flink; // rcx
  unsigned __int8 v8; // r8
  _LIST_ENTRY **NextIoQueueLocked; // rdi
  unsigned __int8 v10; // r8
  unsigned __int8 v11; // r8
  FxIoQueueNode flushBookmark; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int8 irql; // [rsp+60h] [rbp+10h] BYREF

  m_Globals = this->m_Globals;
  flushBookmark.m_ListEntry.Blink = (_LIST_ENTRY *)&flushBookmark;
  flushBookmark.m_Type = FxIoQueueNodeTypeBookmark;
  flushBookmark.m_ListEntry.Flink = (_LIST_ENTRY *)&flushBookmark;
  irql = 0;
  if ( KeGetCurrentIrql() )
  {
    WPP_IFR_SF_(m_Globals, 2u, 0xDu, 0x21u, WPP_FxPkgIo_cpp_Traceguids);
    FxVerifierDbgBreakPoint(m_Globals);
  }
  else
  {
    FxNonPagedObject::Lock(this, &irql, v5);
    Flink = this->m_IoQueueListHead.Flink;
    if ( Flink->Blink != &this->m_IoQueueListHead )
    {
      __fastfail(3u);
    }
    flushBookmark.m_ListEntry.Flink = this->m_IoQueueListHead.Flink;
    flushBookmark.m_ListEntry.Blink = &this->m_IoQueueListHead;
    Flink->Blink = (_LIST_ENTRY *)&flushBookmark;
    this->m_IoQueueListHead.Flink = (_LIST_ENTRY *)&flushBookmark;
    while ( 1 )
    {
      NextIoQueueLocked = FxPkgIo::GetNextIoQueueLocked(this, &flushBookmark, v6);
      FxNonPagedObject::Unlock(this, irql, v10);
      if ( !NextIoQueueLocked )
      {
        break;
      }
      FxIoQueue::FlushByFileObject((FxIoQueue *)NextIoQueueLocked, FileObject, v11);
      ((void (__fastcall *)(_LIST_ENTRY **, __int64, __int64, const char *))(*NextIoQueueLocked)[1].Flink)(
        NextIoQueueLocked,
        1937075302LL,
        1442LL,
        "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxpkgio.cpp");
      FxNonPagedObject::Lock(this, &irql, v8);
    }
  }
  return 0LL;
}
