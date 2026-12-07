/*
 * XREFs of ??1DXGVALIDATIONPROCESSATTACH@@QEAA@XZ
 * Callers:
 *     ?DdiRenderGdi@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_RENDERGDI@@@Z
 *     DxgGetHandleDataCB
 * Callees:
 *     <none>
 */

void __fastcall DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH(DXGVALIDATIONPROCESSATTACH *this)
{
  if ( *(_BYTE *)this )
  {
    KeUnstackDetachProcess((PRKAPC_STATE)((char *)this + 8));
  }
}
