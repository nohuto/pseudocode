/*
 * XREFs of ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z @ 0x180392EBC
 * Callers:
 *     ?_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x18038318C (-_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x180392C34 (-_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 *     ?StartFlow@CShareFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x180395BE0 (-StartFlow@CShareFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180019308 (McTemplateU0q_EventWriteTransfer.c)
 *     memcmp_0 @ 0x1800AAE75 (memcmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIPopupWindowAnimationTelemetry@@@?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPopupWindowAnimationTelemetry@@@WRL@Microsoft@@@Details@12@@Z @ 0x18036A850 (--$As@UIPopupWindowAnimationTelemetry@@@-$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ??$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z @ 0x18038E534 (--$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z.c)
 *     ?CDataTransferBroker_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z @ 0x180392B3C (-CDataTransferBroker_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z.c)
 *     ?_SetMonitorPreference@CFlowBase@@IEAAJPEAUIPopupWindow@@PEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x180393430 (-_SetMonitorPreference@CFlowBase@@IEAAJPEAUIPopupWindow@@PEAUIImmersiveMonitor@@PEAUHWND__@@@Z.c)
 *     WPP_SF_dq @ 0x180393654 (WPP_SF_dq.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803F1F44 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18040B86C (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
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
  const struct _GUID *v12; // rbx
  __int64 v13; // rax
  int v14; // eax
  struct DirectUI::Element *v15; // rbx
  struct DirectUI::IClassInfo *ClassInfoPtr; // rax
  DirectUI::TouchHWNDElement *AncestorElement; // rax
  __int64 v18; // rax
  IUnknown *v19; // rcx
  struct DirectUI::Element *v21; // [rsp+30h] [rbp-20h] BYREF
  struct IDataTransferBroker *v22; // [rsp+38h] [rbp-18h] BYREF
  __int64 v23; // [rsp+40h] [rbp-10h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-8h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp+20h] BYREF

  (*(void (__fastcall **)(CFlowBase *, HWND))(*(_QWORD *)this + 80LL))(this, a3);
  v22 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
  v8 = CDataTransferBroker_CreateInstance(a3, &v22);
  punk = 0LL;
  *((_DWORD *)this + 4) = v8;
  inited = (*(__int64 (__fastcall **)(CFlowBase *, IUnknown **))(*(_QWORD *)this + 48LL))(this, &punk);
  if ( inited < 0
    || *((int *)this + 4) >= 0
    && (inited = (*(__int64 (__fastcall **)(struct IDataTransferBroker *, IUnknown *))(*(_QWORD *)v22 + 32LL))(
                   v22,
                   punk),
        inited < 0)
    || ((*(void (__fastcall **)(CFlowBase *))(*(_QWORD *)this + 72LL))(this),
        inited = CDUIResourceManager::InitThread(&g_SharingAndDevicesDUILifetimeManager, 65538LL, 0LL),
        inited < 0)
    || (CFlowBase::_SetMonitorPreference(v10, (struct IPopupWindow *)punk, a2, a3),
        inited = (*(__int64 (__fastcall **)(CFlowBase *, HWND, IUnknown *, struct IDataTransferBroker *, struct DirectUI::Element **))(*(_QWORD *)this + 40LL))(
                   this,
                   a3,
                   punk,
                   v22,
                   &v21),
        inited < 0) )
  {
LABEL_22:
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0q_EventWriteTransfer(
        (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (__int64)&Share_ShowFailure_Info,
        (unsigned int)inited);
    goto LABEL_24;
  }
  v11 = element_cast<FlowUIBase>((__int64)v21);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 376LL))(v11, (unsigned int)inited);
  inited = ((__int64 (__fastcall *)(IUnknown *, struct DirectUI::Element *))punk->__vftable[14].AddRef)(punk, v21);
  if ( inited < 0 )
  {
    DirectUI::Element::Destroy(v21, 1);
    goto LABEL_22;
  }
  v12 = Buf1;
  v23 = 0LL;
  v13 = *(_QWORD *)&Buf1->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&Buf1->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v13 = *(_QWORD *)Buf1->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v13
    && (int)Microsoft::WRL::ComPtr<IPopupWindow>::As<IPopupWindowAnimationTelemetry>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&punk,
              &v23) >= 0 )
  {
    (*(void (__fastcall **)(__int64, const struct _GUID *))(*(_QWORD *)v23 + 24LL))(v23, v12);
  }
  if ( IUnknown_GetWindow(punk, &phwnd) >= 0 )
  {
    v14 = memcmp_0(v12, &unk_1804A3638, 0x10uLL);
    SetPropW(phwnd, L"Charm_ActionType_Prop", (HANDLE)((-(__int64)(v14 != 0) & 0xFFFFFFFFFFFFFFFEuLL) + 4));
  }
  inited = ((__int64 (__fastcall *)(IUnknown *))punk->__vftable[11].AddRef)(punk);
  if ( v23 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 32LL))(v23);
  if ( inited >= 0 )
  {
    v15 = v21;
    ClassInfoPtr = (struct DirectUI::IClassInfo *)DirectUI::TouchHWNDElement::GetClassInfoPtr();
    AncestorElement = _FindAncestorElement(v15, ClassInfoPtr);
    inited = DirectUI::TouchHWNDElement::SetTooltipMaximumLineCount(AncestorElement, 3);
    if ( inited >= 0 )
    {
      v18 = element_cast<FlowUIBase>((__int64)v21);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 368LL))(v18);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
  if ( inited < 0 )
    goto LABEL_22;
LABEL_24:
  (*(void (__fastcall **)(CFlowBase *, _QWORD))(*(_QWORD *)this + 88LL))(this, (unsigned int)inited);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_dq(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      10LL,
      &WPP_1c04a61ac0e33e6f68322108d924ccec_Traceguids,
      (unsigned int)inited,
      a3);
  }
  v19 = punk;
  if ( punk )
  {
    punk = 0LL;
    ((void (__fastcall *)(IUnknown *))v19->Release)(v19);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
  return (unsigned int)inited;
}
