/*
 * XREFs of ?IsCcdDatabaseIgnored@MONITOR_MGR@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDriverIgnoreCCDDatabase@ADAPTER_DISPLAY@@QEBAHXZ
 */

bool __fastcall MONITOR_MGR::IsCcdDatabaseIgnored(ADAPTER_DISPLAY **this)
{
  return (unsigned int)ADAPTER_DISPLAY::GetDriverIgnoreCCDDatabase(this[3]) != 0;
}
