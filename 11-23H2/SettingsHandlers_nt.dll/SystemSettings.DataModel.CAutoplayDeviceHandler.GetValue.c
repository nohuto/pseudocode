/*
 * XREFs of ?GetValue@CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetAutoplayHandlerValue@VCAutoplayDeviceHandler@DataModel@SystemSettings@@@DataModel@SystemSettings@@YAJPEAVCAutoplayDeviceHandler@01@PEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 */

__int64 __fastcall SystemSettings::DataModel::CAutoplayDeviceHandler::GetValue(
        __int64 this,
        SystemSettings::DataModel *a2,
        const unsigned __int16 *a3)
{
  *(_QWORD *)a3 = 0LL;
  if ( *(_BYTE *)(this + 208) )
  {
    return SystemSettings::DataModel::GetAutoplayHandlerValue<SystemSettings::DataModel::CAutoplayDeviceHandler>(
             this,
             a2,
             a3);
  }
  else
  {
    return 2147500037LL;
  }
}
