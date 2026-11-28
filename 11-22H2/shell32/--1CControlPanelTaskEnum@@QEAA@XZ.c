/*
 * XREFs of ??1CControlPanelTaskEnum@@QEAA@XZ @ 0x180542064
 * Callers:
 *     ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z @ 0x1805421B8 (--_GCControlPanelTaskEnum@@QEAAPEAXI@Z.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x180098318 (DSA_DestroyCallback.c)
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
