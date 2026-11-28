/*
 * XREFs of ?Set@COperationStatusServiceTimer@@QEAAJXZ @ 0x18016AF0A
 * Callers:
 *     ?NotifyTileUserEvent@COperationStatusService@@UEAAXXZ @ 0x1803714C0 (-NotifyTileUserEvent@COperationStatusService@@UEAAXXZ.c)
 *     ?RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@_KPEAUIOperationDataReader@@AEBU_GUID@@PEAPEAX@Z @ 0x180375570 (-RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAG.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusServiceTimer::Set(COperationStatusServiceTimer *this)
{
  return COperationStatusServiceTimer::_SetTimerIfNeeded();
}
