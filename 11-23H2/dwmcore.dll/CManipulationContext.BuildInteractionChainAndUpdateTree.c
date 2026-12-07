/*
 * XREFs of ?BuildInteractionChainAndUpdateTree@CManipulationContext@@SAXPEAVCDesktopTree@@PEAVCInteraction@@IW4InputType@@_NPEAVCInteractionChain@@PEA_N@Z
 * Callers:
 *     ?OnNewContact@CManipulationManager@@IEAAJPEAVCInteraction@@IW4InputType@@_N22@Z
 * Callees:
 *     ??4?$ComPtr@VCInteraction@@@WRL@Microsoft@@QEAAAEAV012@PEAVCInteraction@@@Z
 *     ?GetInteractionInternal@CVisual@@QEBAPEAVCInteraction@@XZ
 *     ?GetTotalNumContacts@CInteraction@@AEBAIXZ
 *     ?GetVisualEffectiveParentImpl@CManipulationContext@@CAPEBVCVisual@@PEBV2@PEA_N@Z
 *     ?IsStrictlyHoverPointerSource@CInteraction@@QEBA_NXZ
 *     ?OnVisualPropertyChange@CManipulationContext@@SAXPEAVCVisual@@PEAVCDesktopTree@@@Z
 *     ?UpdateDefaultInteractionForCurrentMC@CInteraction@@QEAAX_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 *__fastcall CManipulationContext::BuildInteractionChainAndUpdateTree(
        struct CDesktopTree *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 *a6,
        _BYTE *a7)
{
  __int64 v7; // rax
  char v8; // r15
  CVisual *v9; // rdi
  __int64 v10; // r13
  CInteraction *v11; // rbp
  struct CInteraction *InteractionInternal; // rax
  struct CInteraction *v13; // rbx
  char v14; // r8
  bool v15; // zf
  unsigned __int8 v16; // r8
  unsigned __int8 v17; // r10
  unsigned __int8 v18; // r8
  CVisual *i; // rsi
  struct CInteraction *v20; // rax
  struct CInteraction *v21; // r14
  __int64 v22; // rcx
  char v23; // al
  char v24; // di
  CInteraction *v25; // rbx
  __int64 v26; // rax
  __int64 v27; // rbx
  unsigned __int8 v28; // al
  char v29; // al
  struct CInteraction *v30; // rax
  struct CInteraction *v31; // r14
  char v32; // cl
  unsigned int v33; // r14d
  __int64 v34; // rax
  struct CVisual *VisualEffectiveParentImpl; // rdi
  __int64 v36; // rax
  bool *v37; // rdx
  struct CDesktopTree *v38; // r12
  char v39; // r15
  struct CInteraction *v40; // rax
  bool *v41; // rdx
  CInteraction *v42; // rsi
  CInteraction *v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rdx
  __int64 v46; // rax
  struct CInteraction *v49; // [rsp+78h] [rbp+10h]

  v7 = *(_QWORD *)(a2 + 112);
  v8 = 0;
  v9 = 0LL;
  v10 = a4;
  if ( v7 )
  {
    v9 = *(CVisual **)(v7 + 16);
  }
  v11 = 0LL;
  v49 = 0LL;
  if ( !v9 )
  {
    goto LABEL_28;
  }
  while ( 1 )
  {
    InteractionInternal = CVisual::GetInteractionInternal(v9);
    v13 = InteractionInternal;
    if ( InteractionInternal )
    {
      break;
    }
LABEL_27:
    v9 = (CVisual *)*((_QWORD *)v9 + 11);
    if ( !v9 )
    {
      goto LABEL_28;
    }
  }
  v14 = *((_BYTE *)InteractionInternal + 192);
  *a7 |= (v14 & 3) != 0;
  v15 = *((_DWORD *)InteractionInternal + 49) == 2;
  *((_BYTE *)InteractionInternal + 192) = v14 & 0xFD;
  v8 |= v15;
  if ( !v11 )
  {
    if ( !v8 )
    {
      v18 = (unsigned int)CInteraction::GetTotalNumContacts(InteractionInternal) ? v16 >> 5 : v16 >> 4;
      if ( (v18 & v17) != 0 )
      {
        goto LABEL_26;
      }
    }
    if ( CInteraction::IsStrictlyHoverPointerSource(v13) )
    {
      goto LABEL_26;
    }
    v11 = v13;
    v49 = v13;
  }
  if ( (_DWORD)v10 == 4
    && (*(unsigned int (__fastcall **)(_QWORD *, __int64, _QWORD))(*((_QWORD *)v11 + 8) + 80LL))(
         (_QWORD *)v11 + 8,
         4LL,
         0LL)
    && (*(unsigned int (__fastcall **)(_QWORD *, __int64, __int64, _QWORD))(*((_QWORD *)v11 + 8) + 88LL))(
         (_QWORD *)v11 + 8,
         4LL,
         0x20000000LL,
         0LL) )
  {
    for ( i = (CVisual *)*((_QWORD *)v9 + 11); i; i = (CVisual *)*((_QWORD *)i + 11) )
    {
      v20 = CVisual::GetInteractionInternal(i);
      v21 = v20;
      if ( v20
        && (*(unsigned int (__fastcall **)(__int64, __int64))(*((_QWORD *)v20 + 8) + 80LL))((__int64)v20 + 64, 4LL) )
      {
        v22 = *((_QWORD *)v21 + 13);
        if ( v22 )
        {
          v23 = CManipulationManager::s_needsStopAndEndInertia;
          if ( *(_QWORD *)(v22 + 64) )
          {
            v23 = 1;
          }
          CManipulationManager::s_needsStopAndEndInertia = v23;
        }
        break;
      }
    }
  }
LABEL_26:
  if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD))(*((_QWORD *)v13 + 8) + 80LL))(
          (__int64)v13 + 64,
          (unsigned int)v10,
          0LL) )
  {
    goto LABEL_27;
  }
  if ( v8
    || ((v15 = (unsigned int)CInteraction::GetTotalNumContacts(v13) == 0, v28 = *((_BYTE *)v13 + 192), v15)
      ? (v29 = v28 >> 4)
      : (v29 = v28 >> 5),
        (v29 & 1) == 0) )
  {
LABEL_28:
    v24 = 0;
    v25 = v11;
    if ( v11 )
    {
      goto LABEL_29;
    }
    goto LABEL_75;
  }
  v24 = 0;
  v49 = v13;
  v11 = v13;
LABEL_29:
  v26 = *((_QWORD *)v11 + 14);
  v27 = 0LL;
  if ( v26 )
  {
    v27 = *(_QWORD *)(v26 + 16);
  }
  while ( v27 )
  {
    *(_BYTE *)(v27 + 101) |= 0x40u;
    v30 = CVisual::GetInteractionInternal((CVisual *)v27);
    v31 = v30;
    if ( v30 )
    {
      if ( *((_DWORD *)v30 + 49) == 2 )
      {
        v24 = 1;
      }
      CInteraction::UpdateDefaultInteractionForCurrentMC(v30);
      if ( v24 && (*((_BYTE *)v31 + 192) & 0x10) != 0 )
      {
        (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*((_QWORD *)v31 + 8) + 80LL))(
          (__int64)v31 + 64,
          (unsigned int)v10,
          0LL);
      }
      v32 = *((_BYTE *)v31 + 192);
      *a7 |= (v32 & 3) != 0;
      *((_BYTE *)v31 + 192) = v32 & 0xFD;
    }
    v27 = *(_QWORD *)(v27 + 88);
  }
  v33 = v10 - 1;
  v25 = v11;
  v34 = (unsigned int)(v10 - 1);
  if ( (int)v10 - 1 < 0 || v33 >= 6 )
  {
    v34 = 0LL;
  }
  ++*((_DWORD *)v11 + v34 + 62);
  VisualEffectiveParentImpl = 0LL;
  v36 = *((_QWORD *)v11 + 14);
  if ( v36 )
  {
    VisualEffectiveParentImpl = *(struct CVisual **)(v36 + 16);
  }
  if ( VisualEffectiveParentImpl )
  {
    v38 = a1;
    if ( (unsigned int)CInteraction::GetTotalNumContacts(v11) == 1 )
    {
      CManipulationContext::OnVisualPropertyChange(VisualEffectiveParentImpl, a1);
    }
    VisualEffectiveParentImpl = CManipulationContext::GetVisualEffectiveParentImpl(VisualEffectiveParentImpl, v37);
  }
  else
  {
    v38 = a1;
  }
  v39 = 0;
  if ( VisualEffectiveParentImpl )
  {
    do
    {
      v40 = CVisual::GetInteractionInternal(VisualEffectiveParentImpl);
      v42 = v40;
      if ( v40 )
      {
        if ( !v39 )
        {
          v43 = (CInteraction *)*((_QWORD *)v40 + 30);
          if ( v43 )
          {
            if ( v43 != v25 )
            {
              v44 = *((_QWORD *)v25 + 29);
              if ( v44 )
              {
                *(_QWORD *)(v44 + 224) = *((_QWORD *)v25 + 28);
              }
              v45 = *((_QWORD *)v25 + 28);
              if ( v45 )
              {
                *(_QWORD *)(v45 + 232) = *((_QWORD *)v25 + 29);
              }
              *((_QWORD *)v25 + 29) = 0LL;
              *((_QWORD *)v25 + 28) = v43;
              *((_QWORD *)v43 + 29) = v25;
            }
            v39 = 1;
          }
        }
        *((_QWORD *)v40 + 30) = v25;
        v46 = v10 - 1;
        *((_QWORD *)v25 + 27) = v42;
        if ( v33 >= 6 )
        {
          v46 = 0LL;
        }
        ++*((_DWORD *)v42 + v46 + 62);
        if ( (unsigned int)CInteraction::GetTotalNumContacts(v42) == 1 )
        {
          CManipulationContext::OnVisualPropertyChange(VisualEffectiveParentImpl, v38);
        }
        v25 = v42;
      }
      VisualEffectiveParentImpl = CManipulationContext::GetVisualEffectiveParentImpl(VisualEffectiveParentImpl, v41);
    }
    while ( VisualEffectiveParentImpl );
    v11 = v49;
  }
LABEL_75:
  Microsoft::WRL::ComPtr<CInteraction>::operator=(a6, (__int64)v25);
  return Microsoft::WRL::ComPtr<CInteraction>::operator=(a6 + 1, (__int64)v11);
}
