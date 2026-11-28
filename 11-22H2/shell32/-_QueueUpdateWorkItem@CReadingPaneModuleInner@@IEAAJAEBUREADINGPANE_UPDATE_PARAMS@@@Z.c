/*
 * XREFs of ?_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z @ 0x1801CDA86
 * Callers:
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x180006504 (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x18003DB84 (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18007CC90 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateInstance@CReadingPaneUpdateWorkItem@@SAJAEBUREADINGPANE_UPDATE_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x1801CCD24 (-CreateInstance@CReadingPaneUpdateWorkItem@@SAJAEBUREADINGPANE_UPDATE_PARAMS@@PEAPEAUIFrameWorkI.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CReadingPaneModuleInner::_QueueUpdateWorkItem(
        struct IUnknown **this,
        const struct READINGPANE_UPDATE_PARAMS *a2)
{
  int Instance; // ebx
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF
  void *v7; // [rsp+38h] [rbp-20h] BYREF

  v7 = 0LL;
  Instance = IUnknown_QueryServiceObject(
               this[27],
               &IID_IFrameManager,
               &OID_FrameTaskManager,
               &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
               &v7);
  if ( Instance >= 0 )
  {
    punk = 0LL;
    Instance = CReadingPaneUpdateWorkItem::CreateInstance(a2, (struct IFrameWorkItem **)&punk);
    if ( Instance >= 0 )
    {
      IUnknown_Set(this + 35, punk);
      Instance = (*(__int64 (__fastcall **)(void *, struct IUnknown *, void *, __int64))(*(_QWORD *)v7 + 24LL))(
                   v7,
                   this[35],
                   &TOID_ReadingPaneUpdateTask,
                   1LL);
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&punk);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v7);
  return (unsigned int)Instance;
}
