/*
 * XREFs of ?Invoke@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800E2C20
 * Callers:
 *     <none>
 * Callees:
 *     ?StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1800DE43C (-StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::Invoke(unsigned __int64 this, HWND a2)
{
  SystemSettings::DataModel::CAdminFlowResizeHelper::StartMonitoring(
    (SystemSettings::DataModel::CAdminFlowResizeHelper *)(this + 272),
    a2);
  (*(void (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)this + 192LL))(
    this,
    this & ((unsigned __int128)-(__int128)(this - 32) >> 64));
  return 0LL;
}
