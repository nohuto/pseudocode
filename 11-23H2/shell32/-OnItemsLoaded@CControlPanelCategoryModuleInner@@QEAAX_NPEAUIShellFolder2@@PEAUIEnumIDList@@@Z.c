/*
 * XREFs of ?OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x18051B1D8
 * Callers:
 *     ?Dispatch@CControlPanelDataWorkItem@@UEAAJXZ @ 0x180519DA0 (-Dispatch@CControlPanelDataWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x180029B84 (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CControlPanelDataWorkItem@@QEAA@XZ @ 0x180519614 (--0CControlPanelDataWorkItem@@QEAA@XZ.c)
 *     ?Initialize@CControlPanelDataWorkItem@@QEAAJPEAVCControlPanelCategoryModuleInner@@PEAVCControlPanelAppletList@@PEAVCControlPanelCategoryList@@PEAVCControlPanelTasks@@_NPEAUIUnknown@@PEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x18051A29C (-Initialize@CControlPanelDataWorkItem@@QEAAJPEAVCControlPanelCategoryModuleInner@@PEAVCControlPa.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18051B7C8 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CControlPanelCategoryModuleInner::OnItemsLoaded(
        CControlPanelCategoryModuleInner *this,
        char a2,
        struct IShellFolder2 *a3,
        struct IEnumIDList *a4)
{
  void *v7; // rax
  CControlPanelDataWorkItem *v8; // rcx
  int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  OPERATION_END_PARAMETERS OperationEndParams; // [rsp+50h] [rbp-48h] BYREF
  void *v15[2]; // [rsp+60h] [rbp-38h] BYREF

  if ( a2 )
  {
    if ( !*((_BYTE *)this + 352) || *((_BYTE *)this + 297) )
      CControlPanelCategoryModuleInner::_AddElements(this);
  }
  else
  {
    *((_BYTE *)this + 296) = 1;
    CControlPanelCategoryModuleInner::_AddElements(this);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 16LL))(*((_QWORD *)this + 38));
    v7 = operator new(0x88uLL);
    v15[0] = v7;
    if ( v7 )
      v8 = CControlPanelDataWorkItem::CControlPanelDataWorkItem((CControlPanelDataWorkItem *)v7);
    else
      v8 = 0LL;
    *((_QWORD *)this + 38) = v8;
    if ( v8 )
      v9 = CControlPanelDataWorkItem::Initialize(
             v8,
             this,
             *((struct CControlPanelAppletList **)this + 34),
             *((struct CControlPanelCategoryList **)this + 35),
             *((struct CControlPanelTasks **)this + 36),
             0,
             *((IUnknown **)this + 27),
             a3,
             a4);
    else
      v9 = -2147024882;
    ((void (__fastcall *)(struct IEnumIDList *))a4->lpVtbl->Release)(a4);
    if ( v9 >= 0
      && (int)IUnknown_QueryServiceObject(
                *((struct IUnknown **)this + 27),
                &IID_IFrameManager,
                &OID_FrameTaskManager,
                &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                v15) >= 0 )
    {
      (*(void (__fastcall **)(void *, _QWORD, GUID *, __int64))(*(_QWORD *)v15[0] + 24LL))(
        v15[0],
        *((_QWORD *)this + 38),
        &GUID_4ca58c83_301b_427c_9aee_296a04cd1066,
        1LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v15[0] + 16LL))(v15[0]);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        v10,
        &Shell32_PerfTrack_ControlPanel_HomePage_Init_Stop,
        v11,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v15);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          v12,
          &PerfTrack_StartMenu_ControlPanel_Stop,
          v13,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v15);
    }
    OperationEndParams.Flags = 0;
    OperationEndParams.Version = 1;
    OperationEndParams.OperationId = 245;
    OperationEnd(&OperationEndParams);
  }
}
