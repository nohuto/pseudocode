/*
 * XREFs of ?Set@COperationStatusServiceTimer@@QEAAJXZ
 * Callers:
 *     ?NotifyTileUserEvent@COperationStatusService@@UEAAXXZ
 *     ?RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@_KPEAUIOperationDataReader@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z
 */

signed int __fastcall COperationStatusServiceTimer::Set(COperationStatusServiceTimer *this)
{
  int v1; // edx

  v1 = 0;
  if ( *((_BYTE *)this + 13) || *((_BYTE *)this + 14) )
  {
    v1 = 1;
  }
  return COperationStatusServiceTimer::_SetTimerIfNeeded((__int64)this, v1);
}
