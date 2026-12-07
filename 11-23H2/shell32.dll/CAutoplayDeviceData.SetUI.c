/*
 * XREFs of ?SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z
 * Callers:
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z
 * Callees:
 *     ??$SafeRelease@UIAutoPlayUI@@@@YAXPEAPEAUIAutoPlayUI@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAutoplayDeviceData::SetUI(CAutoplayDeviceData *this, struct IAutoPlayUI *a2)
{
  if ( a2 )
  {
    (*(void (__fastcall **)(struct IAutoPlayUI *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  SafeRelease<IAutoPlayUI>((__int64 *)this + 67);
  *((_QWORD *)this + 67) = a2;
  return 0LL;
}
