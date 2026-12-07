/*
 * XREFs of ?Cleanup@JointResize@@AEAAXXZ
 * Callers:
 *     ?OnArrangedWindowBorderExit@JointResize@@AEAAXXZ
 *     ?OnArrangedWindowJointResizeCompleted@JointResize@@AEAAJPEBUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UArrangedWindowJointResizeCompletedEventArgs@3456@@Z
 *     ?OnArrangedWindowResizeStarted@JointResize@@AEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAUIArrangedWindowResizeStartedEventArgs@3456@@Z
 *     wil::details::ScopeExitFn__lambda_a7d4e9b7e97af61c3367f340c016b266___::_ScopeExitFn__lambda_a7d4e9b7e97af61c3367f340c016b266___
 * Callees:
 *     ??$_Destroy_range@V?$allocator@USecondaryViewInfo@JointResize@@@std@@@std@@YAXPEAUSecondaryViewInfo@JointResize@@QEAU12@AEAV?$allocator@USecondaryViewInfo@JointResize@@@0@@Z
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterRawInput@JointResize@@AEAAX_N@Z
 *     ?RegisterViewChanges@JointResize@@AEAAX_N@Z
 */

void __fastcall JointResize::Cleanup(JointResize *this)
{
  JointResize::RegisterRawInput(this, 0);
  JointResize::RegisterViewChanges(this, 0);
  *((_WORD *)this + 128) = 0;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 23);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)this + 24);
  *((_QWORD *)this + 33) = 0LL;
  std::_Destroy_range<std::allocator<JointResize::SecondaryViewInfo>>(
    *((__int64 **)this + 25),
    *((__int64 **)this + 26));
  *((_QWORD *)this + 26) = *((_QWORD *)this + 25);
  *((_DWORD *)this + 74) = -2;
  *((_BYTE *)this + 432) = 0;
}
