/*
 * XREFs of ?_QueueUpdateWorkItem@CReadingPaneModuleHost@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z
 * Callers:
 *     ?Update@CReadingPaneModuleHost@@QEAAXH@Z
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?CreateInstance@CReadingPaneHostUpdateWorkItem@@SAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@PEAPEAUIFrameWorkItem@@@Z
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CReadingPaneModuleHost::_QueueUpdateWorkItem(
        struct IUnknown **this,
        const struct READINGPANEHOST_UPDATE_PARAMS *a2)
{
  int Instance; // ebx
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF
  void *v7; // [rsp+38h] [rbp-20h] BYREF

  v7 = 0LL;
  Instance = IUnknown_QueryServiceObject(
               this[45],
               &IID_IFrameManager,
               &OID_FrameTaskManager,
               &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
               &v7);
  if ( Instance >= 0 )
  {
    punk = 0LL;
    Instance = CReadingPaneHostUpdateWorkItem::CreateInstance(a2, (struct IFrameWorkItem **)&punk);
    if ( Instance >= 0 )
    {
      IUnknown_Set(this + 47, punk);
      Instance = (*(__int64 (__fastcall **)(void *, IUnknown *, void *, __int64))(*(_QWORD *)v7 + 24LL))(
                   v7,
                   punk,
                   &TOID_ReadingPaneHostUpdateTask,
                   1LL);
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&punk);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v7);
  return (unsigned int)Instance;
}
