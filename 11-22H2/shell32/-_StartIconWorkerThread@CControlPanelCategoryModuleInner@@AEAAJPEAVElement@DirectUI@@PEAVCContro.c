/*
 * XREFs of ?_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z @ 0x18051E790
 * Callers:
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x18051D458 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 * Callees:
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x18003DB84 (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CControlPanelIconWorkItem@@QEAA@PEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z @ 0x1801CE912 (--0CControlPanelIconWorkItem@@QEAA@PEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z.c)
 *     ?Initialize@CControlPanelIconWorkItem@@QEAAJPEAUIUnknown@@@Z @ 0x1801CEA30 (-Initialize@CControlPanelIconWorkItem@@QEAAJPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CControlPanelCategoryModuleInner::_StartIconWorkerThread(
        struct IUnknown **this,
        struct DirectUI::Element *a2,
        struct CControlPanelItem *a3,
        char a4)
{
  int v8; // edi
  void *v9; // rax
  void **v10; // rbx
  void *v12; // [rsp+30h] [rbp-38h] BYREF

  v8 = -2147024882;
  v9 = operator new(0x70uLL);
  v12 = v9;
  if ( v9 )
    v10 = (void **)CControlPanelIconWorkItem::CControlPanelIconWorkItem((CControlPanelIconWorkItem *)v9, a2, a3, a4);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v8 = CControlPanelIconWorkItem::Initialize(v10, this[27]);
    if ( v8 >= 0 )
    {
      v8 = IUnknown_QueryServiceObject(
             this[27],
             &IID_IFrameManager,
             &OID_FrameTaskManager,
             &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
             &v12);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(void *, void **, GUID *, _QWORD))(*(_QWORD *)v12 + 24LL))(
               v12,
               v10,
               &GUID_653ceb5d_d8e8_45fb_a130_a964586c6dce,
               0LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
      }
      (*((void (__fastcall **)(void **))*v10 + 2))(v10);
    }
  }
  return (unsigned int)v8;
}
