/*
 * XREFs of ?GetCurrent@ITERATOR@?$DXGNODELIST@VDXGGLOBAL@@VDXGPROCESS@@@@QEBAPEAVDXGPROCESS@@XZ
 * Callers:
 *     ?DeferredInitialize@DXGGLOBAL@@QEAAJI@Z
 *     ?HandleVirtualMachineReset@DXGGLOBAL@@QEAAXXZ
 *     ?IterateProcessAndApplyCSFn@DXGGLOBAL@@QEAAXW4_PROCESS_CSFN_TYPE@@@Z
 *     ?ReportState@DXGGLOBAL@@QEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall DXGNODELIST<DXGGLOBAL,DXGPROCESS>::ITERATOR::GetCurrent(_QWORD *a1)
{
  __int64 v1; // rax

  v1 = a1[1];
  if ( v1 == *a1 )
  {
    return 0LL;
  }
  else
  {
    return (v1 - 8) & -(__int64)(v1 != 0);
  }
}
