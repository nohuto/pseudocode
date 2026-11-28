/*
 * XREFs of ?Set@COperationStatusServiceTimer@@QEAAJXZ @ 0x1801B8A8A
 * Callers:
 *     ?NotifyTileUserEvent@COperationStatusService@@UEAAXXZ @ 0x1801B7F40 (-NotifyTileUserEvent@COperationStatusService@@UEAAXXZ.c)
 *     ?RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@_KPEAUIOperationDataReader@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FB590 (-RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAG.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusServiceTimer::Set(COperationStatusServiceTimer *this)
{
  return COperationStatusServiceTimer::_SetTimerIfNeeded();
}
