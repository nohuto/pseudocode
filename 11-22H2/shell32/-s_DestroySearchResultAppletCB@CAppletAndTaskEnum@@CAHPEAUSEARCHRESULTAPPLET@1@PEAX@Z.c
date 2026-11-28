/*
 * XREFs of ?s_DestroySearchResultAppletCB@CAppletAndTaskEnum@@CAHPEAUSEARCHRESULTAPPLET@1@PEAX@Z @ 0x180480570
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z @ 0x1805421B8 (--_GCControlPanelTaskEnum@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CAppletAndTaskEnum::s_DestroySearchResultAppletCB(_QWORD *p, void *pData)
{
  CControlPanelTaskEnum *v2; // rcx

  if ( p )
  {
    v2 = (CControlPanelTaskEnum *)p[66];
    if ( v2 )
      CControlPanelTaskEnum::`scalar deleting destructor'(v2, (unsigned int)pData);
  }
  return 1LL;
}
