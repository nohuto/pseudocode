/*
 * XREFs of ??1FxWmiIrpHandler@@UEAA@XZ
 * Callers:
 *     ??_GFxWmiIrpHandler@@UEAAPEAXI@Z
 * Callees:
 *     ??1FxNonPagedObject@@UEAA@XZ
 */

void __fastcall FxWmiIrpHandler::~FxWmiIrpHandler(FxWmiIrpHandler *this, __int64 a2, unsigned int a3)
{
  struct _IO_WORKITEM *m_WorkItem; // rcx

  this->__vftable = (FxWmiIrpHandler_vtbl *)FxWmiIrpHandler::`vftable';
  m_WorkItem = this->m_WorkItem;
  if ( m_WorkItem )
  {
    IoFreeWorkItem(m_WorkItem);
  }
  FxNonPagedObject::~FxNonPagedObject(this, a2, a3);
}
