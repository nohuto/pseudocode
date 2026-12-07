/*
 * XREFs of ??1CControlPanelTaskEnum@@QEAA@XZ
 * Callers:
 *     ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z
 * Callees:
 *     DSA_DestroyCallback
 */

void __fastcall CControlPanelTaskEnum::~CControlPanelTaskEnum(struct _DSA **this)
{
  struct _DSA *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    DSA_DestroyCallback(v2, CControlPanelTaskEnum::_DestroyTaskCB, 0LL);
    *this = 0LL;
  }
}
