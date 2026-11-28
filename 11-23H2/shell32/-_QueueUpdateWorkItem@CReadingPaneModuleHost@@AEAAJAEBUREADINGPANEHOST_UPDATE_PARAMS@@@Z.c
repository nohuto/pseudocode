/*
 * XREFs of ?_QueueUpdateWorkItem@CReadingPaneModuleHost@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z @ 0x1801CDDE8
 * Callers:
 *     ?Update@CReadingPaneModuleHost@@QEAAXH@Z @ 0x180019E78 (-Update@CReadingPaneModuleHost@@QEAAXH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x180029B84 (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x1800A0EE0 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateInstance@CReadingPaneHostUpdateWorkItem@@SAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x1801CD0AC (-CreateInstance@CReadingPaneHostUpdateWorkItem@@SAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@PEAPEAUIFr.c)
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
