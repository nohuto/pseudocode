/*
 * XREFs of ?Compare@MonitorId@CMonitorTopology@@SA_NAEBU12@0@Z
 * Callers:
 *     ?Compare@MonitorData@CMonitorTopology@@SA_NAEBU12@0@Z
 *     ?CompareToCurrent@CMonitorTopology@@QEBA?AW4CompareResult@1@W4CompareType@1@@Z
 *     ?MonitorDataFromId@CMonitorTopology@@QEBAPEBUMonitorData@1@AEBUMonitorId@1@@Z
 * Callees:
 *     AreHashesEqual
 */

bool __fastcall CMonitorTopology::MonitorId::Compare(
        const struct CMonitorTopology::MonitorId *a1,
        const struct CMonitorTopology::MonitorId *a2)
{
  char v2; // bl

  v2 = 0;
  if ( *((_BYTE *)a1 + 21) && *((_BYTE *)a2 + 21) && *((_BYTE *)a1 + 20) == *((_BYTE *)a2 + 20) )
  {
    return AreHashesEqual(a1, a2);
  }
  return v2;
}
