/*
 * XREFs of ?Release@CAutoplayDeviceData@@QEAAKXZ
 * Callers:
 *     ??$DPA_ReleaseCB@VCAutoplayDeviceData@@@@YAHPEAVCAutoplayDeviceData@@PEAX@Z
 *     ?_CloseAutoplayPrompt@@YAXPEBG@Z
 *     ?_RemoveDeviceData@CAutoplayDeviceDataManager@@AEAAJPEBG@Z
 *     ?AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z
 * Callees:
 *     ??_GCAutoplayDeviceData@@EEAAPEAXI@Z
 */

__int64 __fastcall CAutoplayDeviceData::Release(CAutoplayDeviceData *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    CAutoplayDeviceData::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
