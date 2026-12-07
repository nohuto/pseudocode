/*
 * XREFs of ?Invoke@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::Invoke(
        unsigned __int64 this,
        __int64 a2)
{
  SystemSettings::DataModel::CAdminFlowResizeHelper::StartMonitoring(
    (SystemSettings::DataModel::CAdminFlowResizeHelper *)(this + 272),
    a2);
  (*(void (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)this + 192LL))(
    this,
    this & ((unsigned __int128)-(__int128)(this - 32) >> 64));
  return 0LL;
}
