/*
 * XREFs of ?SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z @ 0x180540530
 * Callers:
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x18035C544 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x18035D2C8 (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180362D10 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z @ 0x1805404A0 (-RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIAutoPlayUI@@@@YAXPEAPEAUIAutoPlayUI@@@Z @ 0x18053FEF0 (--$SafeRelease@UIAutoPlayUI@@@@YAXPEAPEAUIAutoPlayUI@@@Z.c)
 */

__int64 __fastcall CAutoplayDeviceData::SetUI(CAutoplayDeviceData *this, struct IAutoPlayUI *a2)
{
  if ( a2 )
    (*(void (__fastcall **)(struct IAutoPlayUI *))(*(_QWORD *)a2 + 8LL))(a2);
  SafeRelease<IAutoPlayUI>((__int64 *)this + 67);
  *((_QWORD *)this + 67) = a2;
  return 0LL;
}
