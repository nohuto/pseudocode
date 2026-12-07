/*
 * XREFs of ?OnNewContact@CManipulationManager@@IEAAJPEAVCInteraction@@IW4InputType@@_N22@Z
 * Callers:
 *     ?OnCapturePointer@CManipulationManager@@IEAAXIPEAVCInteraction@@@Z
 *     ?ProcessFrameInputPreTargeting@CManipulationManager@@IEAAXPEAVCManipulationFrame@@@Z
 * Callees:
 *     ??0CManipulationContext@@QEAA@PEAVCComposition@@@Z
 *     ??2CParticleVector2Behavior@@CAPEAX_K@Z
 *     ??4?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@QEAAAEAV012@PEAVCManipulationContext@@@Z
 *     ?Add@?$CArray@V?$ComPtr@VCManipulationFrame@@@WRL@Microsoft@@V?$CArrayEqualHelper@V?$ComPtr@VCManipulationFrame@@@WRL@Microsoft@@@@@@QEAAHAEBV?$ComPtr@VCManipulationFrame@@@WRL@Microsoft@@@Z
 *     ?Add@?$CMap@IW4InputType@@V?$CMapEqualHelper@IW4InputType@@@@@@QEAAHAEBIAEBW4InputType@@@Z
 *     ?BuildInteractionChainAndUpdateTree@CManipulationContext@@SAXPEAVCDesktopTree@@PEAVCInteraction@@IW4InputType@@_NPEAVCInteractionChain@@PEA_N@Z
 *     ?Initialize@CManipulationContext@@QEAAJ_NK@Z
 *     ?InternalRelease@?$ComPtr@VCRenderingEffect@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@CResource@@IEAAKXZ
 *     ?InternalSetAtIndex@?$CMap@IV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@V?$CMapEqualHelper@IV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@@@@@QEAAXHAEBIAEBV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@@Z
 *     ?LockTree@CManipulationManager@@SAXPEAVCVisualTree@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnNewContact@CManipulationContext@@QEAAJPEAVCInteractionChain@@IW4InputType@@_N2@Z
 *     ?OnUp@CManipulationManager@@IEAAXPEAVCInteraction@@IW4InputType@@PEAVCManipulationContext@@_N33@Z
 *     ?Realloc@DefaultHeap@@SAPEAXPEAX_K@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0pq_EventWriteTransfer
 */

__int64 __fastcall CManipulationManager::OnNewContact(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        char a5,
        char a6,
        void *a7)
{
  __int64 *v8; // rcx
  CManipulationContext *v9; // rbx
  __int64 v12; // rax
  signed __int32 v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned int v17; // edi
  char v18; // r12
  __int64 v19; // r15
  __int64 v20; // rsi
  int v21; // edx
  __int64 v22; // rcx
  __int64 v23; // r8
  CManipulationContext *v24; // rax
  CManipulationContext *v25; // rax
  __int64 v26; // rcx
  signed __int32 v27; // eax
  __int64 v28; // rcx
  LPVOID v29; // rax
  void *v30; // rcx
  LPVOID v31; // rax
  int v32; // edx
  unsigned int v33; // r12d
  signed __int32 v34; // eax
  __int64 v35; // rcx
  __int64 v37; // [rsp+20h] [rbp-58h]
  unsigned int v38; // [rsp+20h] [rbp-58h]
  CManipulationContext *v39; // [rsp+40h] [rbp-38h] BYREF
  struct CVisualTree *v40; // [rsp+48h] [rbp-30h] BYREF
  unsigned int v41[2]; // [rsp+50h] [rbp-28h]
  __int64 v42[4]; // [rsp+58h] [rbp-20h] BYREF
  char v43; // [rsp+C0h] [rbp+48h] BYREF
  __int64 v44; // [rsp+C8h] [rbp+50h]
  unsigned int v45; // [rsp+D0h] [rbp+58h] BYREF
  unsigned int v46; // [rsp+D8h] [rbp+60h] BYREF

  v46 = a4;
  v45 = a3;
  v44 = a2;
  v41[0] = *(_DWORD *)(a2 + 1720);
  v8 = *(__int64 **)(a1 + 16);
  v9 = 0LL;
  v39 = 0LL;
  v43 = 0;
  v41[1] = -2;
  v12 = *v8;
  v40 = 0LL;
  *(_OWORD *)v42 = 0LL;
  v14 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, struct CVisualTree **))(v12 + 56))(v8, *(_QWORD *)v41, &v40);
  v17 = v14;
  if ( v14 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, v14, 0x762u, 0LL);
    v19 = v42[1];
    v20 = v42[0];
    goto LABEL_35;
  }
  if ( !a5 )
  {
    CManipulationManager::LockTree(v40, 1);
  }
  CManipulationContext::BuildInteractionChainAndUpdateTree(v40, a2, v16, a4, v37, v42, &v43);
  v18 = v43;
  v19 = v42[1];
  v20 = v42[0];
  if ( *(_QWORD *)(a1 + 296) - *(_QWORD *)(a1 + 304) > 0xE4E1C0uLL )
  {
    v18 = 0;
  }
  if ( v42[1] )
  {
    v21 = 0;
    if ( *(int *)(a1 + 192) <= 0 )
    {
      goto LABEL_15;
    }
    v22 = *(_QWORD *)(a1 + 184);
    v23 = 0LL;
    while ( v42[0] != *(_QWORD *)(*(_QWORD *)v22 + 48LL) )
    {
      ++v21;
      ++v23;
      v22 += 8LL;
      if ( v23 >= *(int *)(a1 + 192) )
      {
        goto LABEL_15;
      }
    }
    Microsoft::WRL::ComPtr<IInteractionResource>::operator=(
      (__int64 (__fastcall ****)(_QWORD))&v39,
      (_QWORD *)(*(_QWORD *)(a1 + 184) + 8LL * v21));
    v9 = v39;
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
    {
      McTemplateU0pq_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &MANIPULATION_CONTEXT_NEW_CONTACT,
        (__int64)v39,
        a3);
    }
    if ( !v9 )
    {
LABEL_15:
      v24 = (CManipulationContext *)CParticleVector2Behavior::operator new();
      if ( v24 )
      {
        v25 = CManipulationContext::CManipulationContext(v24, *(struct CComposition **)(a1 + 16));
      }
      else
      {
        v25 = v9;
      }
      Microsoft::WRL::ComPtr<CManipulationContext>::operator=(
        (__int64 (__fastcall ****)(_QWORD))&v39,
        (__int64 (__fastcall ***)(_QWORD))v25);
      v9 = v39;
      if ( !v39 )
      {
        v38 = 1935;
LABEL_20:
        v17 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(v26, 0LL, 0, 0x8007000E, v38, 0LL);
LABEL_35:
        v33 = v46;
LABEL_36:
        CManipulationManager::OnUp(a1, v44, a3, v33, (__int64 (__fastcall ***)(_QWORD))v9, 0, 0, (char)a7);
        goto LABEL_37;
      }
      v27 = CManipulationContext::Initialize(v39, v18, v41[0]);
      v17 = v27;
      if ( v27 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v28, 0LL, 0, v27, 0x790u, 0LL);
        goto LABEL_35;
      }
      if ( !(unsigned int)CArray<Microsoft::WRL::ComPtr<CManipulationFrame>,CArrayEqualHelper<Microsoft::WRL::ComPtr<CManipulationFrame>>>::Add(
                            (int *)(a1 + 184),
                            &v39) )
      {
        v38 = 1939;
        goto LABEL_20;
      }
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
      {
        McTemplateU0pq_EventWriteTransfer(
          &Microsoft_Windows_Dwm_Core_Provider_Context,
          &MANIPULATION_CONTEXT_CREATED,
          (__int64)v9,
          a3);
      }
    }
    v29 = DefaultHeap::Realloc(*(void **)(a1 + 160), 4LL * (*(_DWORD *)(a1 + 176) + 1));
    if ( v29
      && (v30 = *(void **)(a1 + 168),
          *(_QWORD *)(a1 + 160) = v29,
          (v31 = DefaultHeap::Realloc(v30, 8LL * (*(_DWORD *)(a1 + 176) + 1))) != 0LL) )
    {
      v32 = *(_DWORD *)(a1 + 176);
      *(_QWORD *)(a1 + 168) = v31;
      CMap<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>>>::InternalSetAtIndex(
        (_QWORD *)(a1 + 160),
        v32,
        &v45,
        &v39);
      ++*(_DWORD *)(a1 + 176);
      if ( (unsigned int)CMap<unsigned int,enum InputType,CMapEqualHelper<unsigned int,enum InputType>>::Add(
                           a1 + 200,
                           &v45,
                           &v46) )
      {
        v33 = v46;
        v34 = CManipulationContext::OnNewContact((__int64)v9, (__int64)v42, a3, v46, a6, (char)a7);
        v17 = v34;
        if ( v34 >= 0 )
        {
          goto LABEL_37;
        }
        MilInstrumentationCheckHR_MaybeFailFast(v35, 0LL, 0, v34, 0x7A2u, 0LL);
        goto LABEL_36;
      }
      v38 = 1951;
    }
    else
    {
      v38 = 1946;
    }
    goto LABEL_20;
  }
LABEL_37:
  if ( !a5 )
  {
    if ( !v40 )
    {
      goto LABEL_42;
    }
    CManipulationManager::LockTree(v40, 0);
  }
  if ( v40 )
  {
    CResource::InternalRelease(v40);
  }
LABEL_42:
  if ( v19 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  if ( v20 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)&v39);
  return v17;
}
