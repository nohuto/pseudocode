/*
 * XREFs of ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z
 * Callers:
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z
 *     ?_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z
 *     ?StartFlow@CShareFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z
 * Callees:
 *     ??$As@UIPopupWindowAnimationTelemetry@@@?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPopupWindowAnimationTelemetry@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z
 *     ?_SetMonitorPreference@CFlowBase@@IEAAJPEAUIPopupWindow@@PEAUIImmersiveMonitor@@PEAUHWND__@@@Z
 *     ?CDataTransferBroker_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0q_EventWriteTransfer
 *     memcmp_0
 *     WPP_SF_dq
 */

__int64 __fastcall CFlowBase::_BaseStartFlowHelper(
        CFlowBase *this,
        struct IImmersiveMonitor *a2,
        HWND a3,
        __int64 a4,
        const struct _GUID *Buf1)
{
  int v8; // eax
  int inited; // ebx
  CFlowBase *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  const struct _GUID *v13; // rbx
  __int64 v14; // rax
  int v15; // eax
  struct DirectUI::Element *v16; // rbx
  struct DirectUI::IClassInfo *ClassInfoPtr; // rax
  struct DirectUI::Element *AncestorElement; // rax
  __int64 v19; // rax
  __int64 v20; // r8
  IUnknown *v21; // rcx
  struct DirectUI::Element *v23; // [rsp+30h] [rbp-20h] BYREF
  struct IDataTransferBroker *v24; // [rsp+38h] [rbp-18h] BYREF
  __int64 v25; // [rsp+40h] [rbp-10h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-8h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp+20h] BYREF

  (*(void (__fastcall **)(CFlowBase *, HWND))(*(_QWORD *)this + 80LL))(this, a3);
  v24 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
  v8 = CDataTransferBroker_CreateInstance(a3, &v24);
  punk = 0LL;
  *((_DWORD *)this + 4) = v8;
  inited = (*(__int64 (__fastcall **)(CFlowBase *, IUnknown **))(*(_QWORD *)this + 48LL))(this, &punk);
  if ( inited < 0
    || *((int *)this + 4) >= 0
    && (inited = (*(__int64 (__fastcall **)(struct IDataTransferBroker *, IUnknown *))(*(_QWORD *)v24 + 32LL))(
                   v24,
                   punk),
        inited < 0)
    || ((*(void (__fastcall **)(CFlowBase *))(*(_QWORD *)this + 72LL))(this),
        inited = CDUIResourceManager::InitThread((__int64)g_SharingAndDevicesDUILifetimeManager, 0x10002u, 0),
        inited < 0)
    || (CFlowBase::_SetMonitorPreference(
          v10,
          (__int64 (__fastcall ***)(struct IPopupWindow *, GUID *, __int64 *))punk,
          a2,
          a3),
        inited = (*(__int64 (__fastcall **)(CFlowBase *, HWND, IUnknown *, struct IDataTransferBroker *, struct DirectUI::Element **))(*(_QWORD *)this + 40LL))(
                   this,
                   a3,
                   punk,
                   v24,
                   &v23),
        inited < 0) )
  {
LABEL_22:
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      McTemplateU0q_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Share_ShowFailure_Info,
        (unsigned int)inited);
    }
    goto LABEL_24;
  }
  v11 = element_cast<FlowUIBase>((__int64)v23);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 376LL))(v11, (unsigned int)inited);
  inited = ((__int64 (__fastcall *)(IUnknown *, struct DirectUI::Element *))punk->lpVtbl[14].Release)(punk, v23);
  if ( inited < 0 )
  {
    LOBYTE(v12) = 1;
    DirectUI::Element::Destroy((__int64)v23, v12);
    goto LABEL_22;
  }
  v13 = Buf1;
  v25 = 0LL;
  v14 = *(_QWORD *)&Buf1->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&Buf1->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
  {
    v14 = *(_QWORD *)Buf1->Data4 - *(_QWORD *)GUID_NULL.Data4;
  }
  if ( v14
    && (int)Microsoft::WRL::ComPtr<IPopupWindow>::As<IPopupWindowAnimationTelemetry>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&punk,
              &v25) >= 0 )
  {
    (*(void (__fastcall **)(__int64, const struct _GUID *))(*(_QWORD *)v25 + 24LL))(v25, v13);
  }
  if ( IUnknown_GetWindow(punk, &phwnd) >= 0 )
  {
    v15 = memcmp_0(v13, &unk_1804A6B80, 0x10uLL);
    SetPropW(phwnd, L"Charm_ActionType_Prop", (HANDLE)((-(__int64)(v15 != 0) & 0xFFFFFFFFFFFFFFFEuLL) + 4));
  }
  inited = ((__int64 (__fastcall *)(IUnknown *))punk->lpVtbl[11].AddRef)(punk);
  if ( v25 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 32LL))(v25);
  }
  if ( inited >= 0 )
  {
    v16 = v23;
    ClassInfoPtr = (struct DirectUI::IClassInfo *)DirectUI::TouchHWNDElement::GetClassInfoPtr();
    AncestorElement = _FindAncestorElement(v16, ClassInfoPtr);
    inited = DirectUI::TouchHWNDElement::SetTooltipMaximumLineCount((__int64)AncestorElement, 3LL);
    if ( inited >= 0 )
    {
      v19 = element_cast<FlowUIBase>((__int64)v23);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 368LL))(v19);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
  if ( inited < 0 )
  {
    goto LABEL_22;
  }
LABEL_24:
  (*(void (__fastcall **)(CFlowBase *, _QWORD))(*(_QWORD *)this + 88LL))(this, (unsigned int)inited);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    WPP_SF_dq(WPP_GLOBAL_Control[2].Logger, 0xAu, v20, inited, a3);
  }
  v21 = punk;
  if ( punk )
  {
    punk = 0LL;
    ((void (__fastcall *)(IUnknown *))v21->lpVtbl->Release)(v21);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
  return (unsigned int)inited;
}
