/*
 * XREFs of ?Release@CMonitorTopology@@QEAAXXZ
 * Callers:
 *     ?UpdateCurrent@CTopologyManager@@SAXXZ
 * Callees:
 *     <none>
 */

void __fastcall CMonitorTopology::Release(CMonitorTopology *this)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this, 0xFFFFFFFF) == 1 )
  {
    Win32FreePool(this);
  }
}
