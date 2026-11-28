/*
 * XREFs of ??1CControlPanelTaskEnum@@QEAA@XZ @ 0x1805419C4
 * Callers:
 *     ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z @ 0x180541B18 (--_GCControlPanelTaskEnum@@QEAAPEAXI@Z.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x18007A7B8 (DSA_DestroyCallback.c)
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
