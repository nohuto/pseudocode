/*
 * XREFs of ?QueueMidManipulationUpdate@CManipulationManager@@IEAAJW4MidManipulationUpdateType@@PEAVCVisual@@@Z
 * Callers:
 *     ?DirtyForInvisibleChild@CVisual@@IEAAXPEAV1@@Z
 *     ?InsertChild@CVisual@@IEAAJPEAV1@0_N@Z
 *     ?NotifyMidManipulationUpdate@CVisual@@AEAAXW4MidManipulationUpdateType@@PEAV1@@Z
 *     ?NotifyVisualPropertyChange@CManipulationManager@@QEAAJPEAVCVisual@@PEBVCMILMatrix@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??4?$ComPtr@VCInteraction@@@WRL@Microsoft@@QEAAAEAV012@PEAVCInteraction@@@Z
 *     ??4?$ComPtr@VCVisual@@@WRL@Microsoft@@QEAAAEAV012@PEAVCVisual@@@Z
 *     ??_GInteractionUpdate@CManipulationManager@@QEAAPEAXI@Z
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?GetClosestInteractionAncestor@CManipulationContext@@SAPEAVCInteraction@@PEBVCVisual@@PEA_N@Z
 *     ?GetInteractionInternal@CVisual@@QEBAPEAVCInteraction@@XZ
 *     ?GetTotalNumContacts@CInteraction@@AEBAIXZ
 *     ?Insert@?$CQueue@PEAUInteractionUpdate@CManipulationManager@@@@AEAAJ_NPEAUInteractionUpdate@CManipulationManager@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PropagateVisualManipulationNotificationFlag@CManipulationContext@@SAXPEAVCVisual@@_NPEAV?$vector@PEAVCVisual@@V?$allocator@PEAVCVisual@@@std@@@std@@I@Z
 *     ?TotalContactsCapturedUnderVisual@CManipulationContext@@SAIPEBUMCCollections@@PEAVCVisual@@PEAPEAVCInteraction@@@Z
 *     ?VisualHasAnyChildFlagged@CManipulationContext@@SA_NPEAVCVisual@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0p_EventWriteTransfer
 *     McTemplateU0pp_EventWriteTransfer
 *     memset_0
 */

__int64 __fastcall CManipulationManager::QueueMidManipulationUpdate(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 *InteractionInternal; // rdi
  unsigned int v7; // r14d
  __int64 v8; // rcx
  const EVENT_DESCRIPTOR *v9; // rdx
  unsigned int v10; // eax
  __int64 v11; // rcx
  unsigned int v12; // esi
  CInteraction *v13; // r8
  int TotalNumContacts; // eax
  __int64 v15; // r8
  bool *v16; // rdx
  __int64 v17; // rcx
  struct CInteraction *ClosestInteractionAncestor; // rax
  struct CInteraction *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  void *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rsi
  __int64 v25; // rdx
  __int64 v26; // rcx
  signed __int32 v27; // eax
  __int64 v28; // rcx
  void *v29; // rbx
  CVisual **v30; // rdi
  CVisual *v31; // r14
  void *v32; // rax
  __int64 v33; // rcx
  struct CInteraction *v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  signed __int32 v37; // eax
  __int64 v38; // rcx
  __int128 v40; // [rsp+30h] [rbp-20h] BYREF
  __int64 v41; // [rsp+40h] [rbp-10h]
  struct CInteraction *v42; // [rsp+98h] [rbp+48h] BYREF

  v41 = 0LL;
  v4 = a3;
  InteractionInternal = 0LL;
  v7 = 0;
  v40 = 0LL;
  if ( a2 > 0xA || !a3 )
  {
    v7 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(a1, 0LL, 0, 0x80070057, 0x1DFu, 0LL);
    goto LABEL_47;
  }
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      InteractionInternal = (__int64 *)CVisual::GetInteractionInternal((CVisual *)a3);
      v12 = 0;
      v13 = (CInteraction *)InteractionInternal[30];
      while ( v13 )
      {
        TotalNumContacts = CInteraction::GetTotalNumContacts(v13);
        v13 = *(CInteraction **)(v15 + 224);
        v12 += TotalNumContacts;
      }
      if ( v12 < (unsigned int)CInteraction::GetTotalNumContacts((CInteraction *)InteractionInternal) )
      {
        ClosestInteractionAncestor = CManipulationContext::GetClosestInteractionAncestor(
                                       (const struct CVisual *)v4,
                                       v16);
        Microsoft::WRL::ComPtr<CInteraction>::operator=(InteractionInternal + 25, (__int64)ClosestInteractionAncestor);
      }
      if ( !v12 && !CManipulationContext::VisualHasAnyChildFlagged((struct CVisual *)v4) )
      {
        *(_BYTE *)(v4 + 101) &= ~0x40u;
        CManipulationContext::PropagateVisualManipulationNotificationFlag(*(struct CVisual ***)(v4 + 88), 0, &v40, 0);
      }
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
      {
        McTemplateU0pp_EventWriteTransfer(v17, &MIDMANIPULATION_UPDATE_INTERACTION_REMOVAL, InteractionInternal, v4);
      }
    }
    else if ( a2 == 2 )
    {
      CManipulationContext::PropagateVisualManipulationNotificationFlag(*(struct CVisual ***)(a3 + 88), 1, 0LL, 0);
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
      {
        a3 = v4;
        v9 = (const EVENT_DESCRIPTOR *)&MIDMANIPULATION_UPDATE_VISUAL_ADDITION;
        goto LABEL_10;
      }
    }
    else
    {
      v8 = a2 - 3;
      if ( a2 == 3 )
      {
        *(_BYTE *)(a3 + 101) &= ~0x40u;
        v42 = 0LL;
        v10 = CManipulationContext::TotalContactsCapturedUnderVisual(
                (const struct MCCollections *)(a1 + 160),
                (struct CVisual *)a3,
                &v42);
        InteractionInternal = (__int64 *)v42;
        CManipulationContext::PropagateVisualManipulationNotificationFlag(*(struct CVisual ***)(v4 + 88), 0, &v40, v10);
        if ( InteractionInternal )
        {
          (*(void (__fastcall **)(__int64 *))(*InteractionInternal + 16))(InteractionInternal);
        }
        *(_BYTE *)(v4 + 101) |= 0x40u;
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
        {
          McTemplateU0p_EventWriteTransfer(v11, &MIDMANIPULATION_UPDATE_VISUAL_REMOVAL, v4);
        }
        if ( !InteractionInternal )
        {
          goto LABEL_47;
        }
      }
      else if ( a2 == 4 && (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
      {
        v9 = (const EVENT_DESCRIPTOR *)&MIDMANIPULATION_UPDATE_VISUAL_PROP;
LABEL_10:
        McTemplateU0p_EventWriteTransfer(v8, v9, a3);
      }
    }
  }
  else
  {
    v19 = CVisual::GetInteractionInternal((CVisual *)a3);
    InteractionInternal = (__int64 *)v19;
    if ( v19 )
    {
      v20 = *((_QWORD *)v19 + 25);
      if ( v20 )
      {
        *((_QWORD *)v19 + 25) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
    }
    CManipulationContext::PropagateVisualManipulationNotificationFlag((struct CVisual **)v4, 1, 0LL, 0);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
    {
      McTemplateU0pp_EventWriteTransfer(v21, &MIDMANIPULATION_UPDATE_INTERACTION_ADDITION, InteractionInternal, v4);
    }
  }
  v22 = DefaultHeap::Alloc(0x48uLL);
  v24 = (__int64)v22;
  if ( !v22 )
  {
    v7 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(v23, 0LL, 0, 0x8007000E, 0x23Fu, 0LL);
LABEL_47:
    v29 = (void *)v40;
    goto LABEL_48;
  }
  memset_0(v22, 0, 0x48uLL);
  *(_DWORD *)v24 = a2;
  Microsoft::WRL::ComPtr<CVisual>::operator=((__int64 *)(v24 + 8), v4);
  Microsoft::WRL::ComPtr<CInteraction>::operator=((__int64 *)(v24 + 16), (__int64)InteractionInternal);
  *(_DWORD *)(v24 + 24) = 0;
  *(_QWORD *)(v24 + 32) = 0LL;
  v27 = CQueue<CManipulationManager::InteractionUpdate *>::Insert(v26, v25, v24);
  v29 = (void *)v40;
  v7 = v27;
  if ( v27 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v28, 0LL, 0, v27, 0x253u, 0LL);
LABEL_44:
    CManipulationManager::InteractionUpdate::`scalar deleting destructor'((CManipulationManager::InteractionUpdate *)v24);
  }
  else
  {
    v30 = (CVisual **)v40;
    if ( (_QWORD)v40 != *((_QWORD *)&v40 + 1) )
    {
      while ( 1 )
      {
        v31 = *v30;
        v32 = DefaultHeap::Alloc(0x48uLL);
        v24 = (__int64)v32;
        if ( !v32 )
        {
          break;
        }
        memset_0(v32, 0, 0x48uLL);
        *(_DWORD *)v24 = 10;
        Microsoft::WRL::ComPtr<CVisual>::operator=((__int64 *)(v24 + 8), (__int64)v31);
        v34 = CVisual::GetInteractionInternal(v31);
        Microsoft::WRL::ComPtr<CInteraction>::operator=((__int64 *)(v24 + 16), (__int64)v34);
        *(_DWORD *)(v24 + 24) = 0;
        *(_QWORD *)(v24 + 32) = 0LL;
        v37 = CQueue<CManipulationManager::InteractionUpdate *>::Insert(v36, v35, v24);
        v7 = v37;
        if ( v37 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v38, 0LL, 0, v37, 0x263u, 0LL);
          goto LABEL_44;
        }
        if ( ++v30 == *((CVisual ***)&v40 + 1) )
        {
          goto LABEL_48;
        }
      }
      v7 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(v33, 0LL, 0, 0x8007000E, 0x25Cu, 0LL);
    }
  }
LABEL_48:
  if ( v29 )
  {
    std::_Deallocate<16,0>(v29, (v41 - (_QWORD)v29) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  return v7;
}
