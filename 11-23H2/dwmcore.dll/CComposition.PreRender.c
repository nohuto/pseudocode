/*
 * XREFs of ?PreRender@CComposition@@IEAAJXZ
 * Callers:
 *     ?ProcessComposition@CComposition@@IEAAXPEA_N@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??$find@X@?$_Hash@V?$_Umap_traits@_KV?$ComPtr@VBamoDataSourceProxy@@@WRL@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KV?$ComPtr@VBamoDataSourceProxy@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$ComPtr@VBamoDataSourceProxy@@@WRL@Microsoft@@@std@@@std@@@std@@@1@AEB_K@Z
 *     ??$WalkSubtree@VCInputSinkContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCInputSinkContext@@W4WalkReason@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Unchecked_erase@?$_Hash@V?$_Umap_traits@_KV?$ComPtr@VBamoDataSourceProxy@@@WRL@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KV?$ComPtr@VBamoDataSourceProxy@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@AEAAPEAU?$_List_node@U?$pair@$$CB_KV?$ComPtr@VBamoDataSourceProxy@@@WRL@Microsoft@@@std@@PEAX@2@PEAU32@@Z
 *     ?BeginCompositionFrame@CComposition@@IEAAJXZ
 *     ?CheckOcclusionState@CRenderTargetManager@@QEAAJXZ
 *     ?CleanTrees@CComposition@@IEAAJXZ
 *     ?ClearD2DCaches@CDeviceManager@@IEAA_NK@Z
 *     ?Create@CDebugVisualImage@@SAJPEAVCComposition@@PEAVCVisual@@PEAPEAV1@@Z
 *     ?EnsureSceneCompositor@CSceneResourceManager@@AEAAJXZ
 *     ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 *     ?GetCount@CPtrArrayBase@@IEBA_KXZ
 *     ?InternalRelease@CResource@@IEAAKXZ
 *     ?IsSuperWetCompatible@CSynchronousSuperWetInk@@AEBA_NXZ
 *     ?LockAndRead@CDebugVisualImage@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ProcessBatches@CComposition@@IEAAJXZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?RemoveResourceNotifier@CD3DResource@@UEAAXPEBVIDeviceResourceNotify@@@Z
 *     ?reset@?$com_ptr_t@VCD3DVidMemOnlyTexture@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?ShouldNotify@CNotificationResource@@IEBA_NXZ
 *     ?UpdateActiveManipulations@InteractionSourceManager@@AEAAXXZ
 *     ?UpdateExpressions@CExpressionManager@@QEAAX_K0@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 */

__int64 __fastcall CComposition::PreRender(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // r13
  CComposition *v2; // rdi
  signed __int32 v3; // eax
  __int64 v4; // rcx
  signed __int32 v5; // r14d
  __int64 v6; // rsi
  unsigned int i; // ebx
  __int64 ***v8; // rsi
  __int64 **j; // rbx
  unsigned __int64 v10; // rcx
  HANDLE CurrentThread; // rax
  BOOL v12; // eax
  signed __int32 v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r8
  ULONGLONG Ptr; // rcx
  HANDLE v17; // rax
  BOOL ThreadCycleTime; // eax
  struct CVisual *v19; // rdx
  signed __int32 v20; // eax
  int v21; // edx
  CDeviceManager *v22; // rcx
  __int64 v23; // rdx
  char v24; // si
  __int64 v25; // r8
  int *v26; // r9
  __int64 v27; // rbx
  CD3DResource *v28; // rcx
  CD3DDevice *v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rax
  _QWORD *v32; // rbx
  _QWORD *v33; // r15
  _QWORD *v34; // rsi
  __int64 *v35; // rsi
  __int64 *v36; // rbx
  unsigned int v37; // esi
  int v38; // ebx
  unsigned __int8 *v39; // rdx
  __int64 v40; // r8
  ULONGLONG v41; // rcx
  HANDLE v42; // rax
  BOOL v43; // eax
  _QWORD *v44; // rsi
  _QWORD *m; // rbx
  _QWORD *v46; // rcx
  __int64 v47; // rax
  signed __int32 v48; // eax
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  int v52; // ebx
  __int64 v53; // rbx
  __int64 v54; // rbx
  __int64 v55; // r15
  _QWORD *v56; // rcx
  __int64 v57; // rax
  unsigned __int64 **v58; // rsi
  void *v59; // rbx
  __int64 v60; // rax
  CResource *v61; // rbx
  _QWORD *v63; // r15
  const unsigned __int8 *v64; // r13
  const unsigned __int8 *n; // r12
  unsigned __int8 (__fastcall ***v66)(_QWORD, __int64); // rcx
  __int64 v67; // rcx
  unsigned __int64 **v68; // r13
  signed __int32 v69; // r15d
  __int64 v70; // r12
  unsigned __int64 **v71; // rbx
  unsigned __int64 *v72; // rdx
  signed __int32 v73; // eax
  HANDLE ProcessHeap; // rax
  __int64 v75; // rsi
  int v76; // ebx
  signed __int32 v77; // eax
  int v78; // ebx
  __int64 v79; // rax
  __int64 v80; // rcx
  __int64 v81; // rax
  __int64 v82; // r13
  _QWORD *v83; // r12
  _QWORD *v84; // rdi
  __int64 v85; // r12
  _DWORD *v86; // r15
  __int64 v87; // r8
  __int64 v88; // r9
  __int64 v89; // rcx
  __int64 v90; // r9
  unsigned int k; // r8d
  __int64 v92; // rax
  __int64 v93; // r15
  __int64 v94; // rcx
  unsigned int v95; // ecx
  __int64 v96; // r8
  __int64 v97; // rbx
  _QWORD *v98; // r15
  _QWORD *v99; // rsi
  __int64 ii; // r12
  unsigned int v101; // [rsp+20h] [rbp-E0h]
  unsigned __int64 CycleTime; // [rsp+40h] [rbp-C0h] BYREF
  CComposition *v103; // [rsp+48h] [rbp-B8h] BYREF
  int v104; // [rsp+50h] [rbp-B0h] BYREF
  RTL_SRWLOCK *v105; // [rsp+58h] [rbp-A8h] BYREF
  CResource *v106; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v107[4]; // [rsp+70h] [rbp-90h] BYREF
  int v108; // [rsp+74h] [rbp-8Ch]
  __int64 v109; // [rsp+78h] [rbp-88h]
  __int64 v110; // [rsp+80h] [rbp-80h]
  __int64 v111; // [rsp+8Ch] [rbp-74h]
  __int64 v112; // [rsp+94h] [rbp-6Ch]
  void *v113; // [rsp+A0h] [rbp-60h]
  int v114; // [rsp+A8h] [rbp-58h]
  __int64 v115; // [rsp+B0h] [rbp-50h]
  __int64 v116; // [rsp+C0h] [rbp-40h]
  _EVENT_DATA_DESCRIPTOR v117; // [rsp+D0h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v118; // [rsp+E0h] [rbp-20h] BYREF
  _EVENT_DATA_DESCRIPTOR v119; // [rsp+F0h] [rbp-10h] BYREF
  _EVENT_DATA_DESCRIPTOR v120; // [rsp+100h] [rbp+0h] BYREF
  _EVENT_DATA_DESCRIPTOR v121; // [rsp+110h] [rbp+10h] BYREF

  v1 = this + 84;
  v103 = (CComposition *)this;
  v2 = (CComposition *)this;
  v105 = this + 84;
  v106 = 0LL;
  AcquireSRWLockExclusive(this + 84);
  LODWORD(v1[1].Ptr) = GetCurrentThreadId();
  v3 = CComposition::BeginCompositionFrame(v2);
  v5 = v3;
  if ( v3 < 0 )
  {
    v101 = 3208;
    goto LABEL_162;
  }
  (*(void (__fastcall **)(CComposition *))(*(_QWORD *)v2 + 32LL))(v2);
  v3 = CComposition::ProcessBatches(v2);
  v5 = v3;
  if ( v3 < 0 )
  {
    v101 = 3214;
LABEL_162:
    MilInstrumentationCheckHR_MaybeFailFast(v4, &dword_180356700, 3u, v3, v101, 0LL);
    goto LABEL_55;
  }
  v6 = *((_QWORD *)v2 + 53);
  for ( i = 0; i < *(_DWORD *)(v6 + 288); ++i )
  {
    v79 = *(_QWORD *)(v6 + 264);
    if ( *(_BYTE *)(*(_QWORD *)(v79 + 8LL * i) + 320LL) )
    {
      InteractionSourceManager::UpdateActiveManipulations((InteractionSourceManager *)(*(_QWORD *)(v79 + 8LL * i) + 200LL));
    }
  }
  v8 = *(__int64 ****)(v6 + 600);
  for ( j = *v8; j != (__int64 **)v8; j = (__int64 **)*j )
  {
    (*(void (__fastcall **)(__int64 *))*j[2])(j[2]);
  }
  v10 = 0LL;
  CycleTime = 0LL;
  if ( ::CycleTime )
  {
    CurrentThread = GetCurrentThread();
    v12 = QueryThreadCycleTime(CurrentThread, &CycleTime);
    v10 = CycleTime;
    if ( v12 )
    {
      qword_1803E5A50 += CycleTime - ::CycleTime;
    }
  }
  ::CycleTime = v10;
  v13 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v2 + 28) + 32LL))(*((_QWORD *)v2 + 28));
  v5 = v13;
  if ( v13 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v14, 0LL, 0, v13, 0xD1Eu, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(v80, &dword_180356700, 3u, v5, 0xC9Eu, 0LL);
    goto LABEL_55;
  }
  Ptr = 0LL;
  v117.Ptr = 0LL;
  if ( ::CycleTime )
  {
    v17 = GetCurrentThread();
    ThreadCycleTime = QueryThreadCycleTime(v17, &v117.Ptr);
    Ptr = v117.Ptr;
    if ( ThreadCycleTime )
    {
      qword_1803E5A58 += v117.Ptr - ::CycleTime;
    }
  }
  v19 = g_pDebugVisual;
  ::CycleTime = Ptr;
  if ( g_pDebugVisual && (int)CDebugVisualImage::Create(v2, g_pDebugVisual, &v106) >= 0 )
  {
    *((_BYTE *)v2 + 1280) = 1;
  }
  v20 = CRenderTargetManager::CheckOcclusionState(*((CRenderTargetManager **)v2 + 27), (__int64)v19, v15);
  v5 = v20;
  if ( v20 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast((__int64)v22, &dword_180356700, 3u, v20, 0xCACu, 0LL);
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SCHEDULE_CLEAR_D2D_CACHES_Start,
      2000LL);
  }
  v24 = CDeviceManager::ClearD2DCaches(v22, v21);
  if ( v24 )
  {
    v24 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)v2 + 83) + 8LL))(*((_QWORD *)v2 + 83), 2000LL);
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SCHEDULE_CLEAR_D2D_CACHES_Stop,
      v24 != 0);
  }
  v27 = *((_QWORD *)v2 + 36);
  if ( (__int64)(*(_QWORD *)(v27 + 48) - *(_QWORD *)(v27 + 40)) >> 3 )
  {
    CSceneResourceManager::EnsureSceneCompositor(*((CSceneResourceManager **)v2 + 36), v23, v25, v26);
  }
  else
  {
    v28 = *(CD3DResource **)(v27 + 24);
    if ( v28 )
    {
      CD3DResource::RemoveResourceNotifier(v28, *((const struct IDeviceResourceNotify **)v2 + 36));
      v81 = *(_QWORD *)(v27 + 24);
      if ( v81 )
      {
        v82 = *(_QWORD *)(v81 + 96);
        if ( !v82 || (v83 = *(_QWORD **)(v27 + 40), v83 == *(_QWORD **)(v27 + 48)) )
        {
          v1 = (RTL_SRWLOCK *)((char *)v2 + 672);
        }
        else
        {
          v84 = *(_QWORD **)(v27 + 48);
          do
          {
            (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v83 + 8LL))(*v83, v82);
            ++v83;
          }
          while ( v83 != v84 );
          v2 = v103;
          v1 = v105;
        }
      }
      wil::com_ptr_t<CD3DVidMemOnlyTexture,wil::err_returncode_policy>::reset((volatile signed __int32 **)(v27 + 24));
    }
    v29 = *(CD3DDevice **)(v27 + 32);
    *(_QWORD *)(v27 + 32) = 0LL;
    if ( v29 )
    {
      CD3DDevice::Release(v29);
    }
  }
  v30 = *((_QWORD *)v2 + 33);
  if ( v30 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
  }
  v31 = *((_QWORD *)v2 + 27);
  if ( *(_BYTE *)(v31 + 581) && !*(_BYTE *)(v31 + 582) )
  {
    dword_1803E5A10 |= 0x200u;
    v75 = *((_QWORD *)v2 + 53);
    if ( *(_QWORD *)(v75 + 544) )
    {
      CExpressionManager::UpdateExpressions(
        *((CExpressionManager **)v2 + 53),
        *((_QWORD *)v2 + 76),
        *((_QWORD *)v2 + 62));
    }
    v76 = *(_DWORD *)(v75 + 256) - 1;
    if ( v76 >= 0 )
    {
      v85 = 16LL * v76;
      do
      {
        v86 = *(_DWORD **)(*(_QWORD *)(v75 + 232) + v85 + 8);
        if ( !CNotificationResource::ShouldNotify((CNotificationResource *)v86)
          && !CPtrArrayBase::GetCount((CPtrArrayBase *)(v86 + 6)) )
        {
          if ( (unsigned int)dword_1803E37D0 > 4 && tlgKeywordOn((__int64)&dword_1803E37D0, 4LL) )
          {
            v104 = v86[16];
            LODWORD(v105) = CNotificationResource::GetChannelCallbackId((CNotificationResource *)v86);
            LODWORD(v103) = (*(__int64 (**)(void))(*(_QWORD *)v86 + 144LL))();
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              (__int64)&dword_1803E37D0,
              byte_180380512,
              v87,
              v88,
              (__int64)&v103,
              (__int64)&v105,
              (__int64)&v104);
          }
          (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v86 + 16LL))(v86);
          v89 = *(unsigned int *)(v75 + 256);
          if ( v76 < (unsigned int)v89 )
          {
            v90 = *(_QWORD *)(v75 + 232);
            for ( k = v76; k < (int)v89 - 1; LODWORD(v89) = *(_DWORD *)(v75 + 256) )
            {
              v92 = 2LL * k;
              v89 = 2LL * ++k;
              *(_OWORD *)(v90 + 8 * v92) = *(_OWORD *)(v90 + 8 * v89);
            }
            *(_DWORD *)(v75 + 256) = v89 - 1;
          }
          else
          {
            MilInstrumentationCheckHR_MaybeFailFast(v89, 0LL, 0, 0x80070057, 0x19Cu, 0LL);
          }
        }
        v85 -= 16LL;
        --v76;
      }
      while ( v76 >= 0 );
    }
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)v2 + 28) + 48LL))(*((_QWORD *)v2 + 28))
      || *((_DWORD *)v2 + 186) )
    {
      *((_BYTE *)v2 + 1280) = 1;
    }
    goto LABEL_55;
  }
  if ( !v24 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)v2 + 82) + 32LL))(
      *((_QWORD *)v2 + 82),
      2000LL,
      4LL);
  }
  v32 = (_QWORD *)*((_QWORD *)v2 + 32);
  LOBYTE(v23) = 0;
  v33 = (_QWORD *)v32[6];
  v34 = (_QWORD *)v32[5];
  if ( v34 == v33 )
  {
    goto LABEL_172;
  }
  do
  {
    if ( *(_QWORD *)(*v32 + 496LL) - v34[11] < 0xAuLL )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v34 + 72LL))(*v34, 0LL, 0LL);
      LOBYTE(v23) = 1;
    }
    v34 += 13;
  }
  while ( v34 != v33 );
  if ( !(_BYTE)v23 )
  {
LABEL_172:
    v35 = (__int64 *)v32[2];
    v36 = (__int64 *)v32[3];
    if ( v35 != v36 )
    {
      while ( 1 )
      {
        v93 = *v35;
        v94 = *(_QWORD *)(*v35 + 256);
        if ( !v94
          || !(*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v94 + 56LL))(v94, 182LL)
          || !CSynchronousSuperWetInk::IsSuperWetCompatible(*(CSynchronousSuperWetInk **)(v93 + 256)) )
        {
          goto LABEL_145;
        }
        if ( *(_DWORD *)(**(_QWORD **)(v25 + 216) + 4LL) > *(_DWORD *)(v25 + 240) )
        {
          goto LABEL_144;
        }
        v23 = *(_QWORD *)(*(_QWORD *)(v25 + 88) + 24LL);
        v95 = *(_DWORD *)(*(_QWORD *)v23 + 4LL);
        if ( v95 > *(_DWORD *)(v25 + 100) )
        {
          break;
        }
LABEL_145:
        if ( ++v35 == v36 )
        {
          goto LABEL_34;
        }
      }
      *(_DWORD *)(v25 + 100) = v95;
LABEL_144:
      CVisual::PropagateFlags(v93, 5u);
      goto LABEL_145;
    }
  }
LABEL_34:
  v37 = 0;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_MILEVENT_UCE_PROCESSANIMATERESOURCES_Start,
      v25,
      1u,
      &v117);
  }
  if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Dwm_Compositor_Context,
      &UpdateAnimations_Start,
      v25,
      1u,
      &v118);
  }
  v38 = *((_DWORD *)v2 + 178);
  while ( v38 )
  {
    v66 = *(unsigned __int8 (__fastcall ****)(_QWORD, __int64))(*((_QWORD *)v2 + 86) + 8LL * (unsigned int)--v38);
    if ( (**v66)(v66, v23) )
    {
      ++v37;
    }
  }
  if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(Microsoft_Windows_Dwm_Compositor_Context, &UpdateAnimations_Stop, v37);
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_MILEVENT_UCE_PROCESSANIMATERESOURCES_Stop,
      v25,
      1u,
      &v119);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_PROCESS_EXPRESSIONS_Start,
        v96,
        1u,
        &v120);
    }
  }
  CExpressionManager::UpdateExpressions(*((CExpressionManager **)v2 + 53), *((_QWORD *)v2 + 76), *((_QWORD *)v2 + 62));
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_PROCESS_EXPRESSIONS_Stop,
      v40,
      1u,
      &v121);
  }
  v41 = 0LL;
  v117.Ptr = 0LL;
  if ( ::CycleTime )
  {
    v42 = GetCurrentThread();
    v43 = QueryThreadCycleTime(v42, &v117.Ptr);
    v41 = v117.Ptr;
    if ( v43 )
    {
      qword_1803E5A60 += v117.Ptr - ::CycleTime;
    }
  }
  ::CycleTime = v41;
  v44 = *(_QWORD **)(*((_QWORD *)v2 + 157) + 48LL);
  for ( m = (_QWORD *)*v44; m != v44; m = (_QWORD *)*m )
  {
    v63 = (_QWORD *)m[3];
    v64 = (const unsigned __int8 *)v63[19];
    for ( n = (const unsigned __int8 *)v63[18]; n != v64; n += 8 )
    {
      std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::WRL::ComPtr<BamoDataSourceProxy>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::WRL::ComPtr<BamoDataSourceProxy>>>,0>>::find<void>(
        v63 + 10,
        &CycleTime,
        n);
      v39 = (unsigned __int8 *)CycleTime;
      if ( CycleTime != v63[11] )
      {
        *(_QWORD *)(*(_QWORD *)(CycleTime + 24) + 192LL) = 0LL;
        std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::WRL::ComPtr<BamoDataSourceProxy>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::WRL::ComPtr<BamoDataSourceProxy>>>,0>>::_Unchecked_erase(
          (__int64)(v63 + 10),
          v39);
      }
    }
    v63[19] = v63[18];
  }
  v2 = v103;
  v46 = (_QWORD *)*((_QWORD *)v103 + 36);
  v47 = v46[3];
  if ( v47 )
  {
    v97 = *(_QWORD *)(v47 + 96);
    if ( v97 )
    {
      v98 = (_QWORD *)v46[6];
      v99 = (_QWORD *)v46[5];
      for ( ii = *(_QWORD *)(v46[1] + 608LL); v99 != v98; ++v99 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v99 + 16LL))(*v99, v97, ii);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v97 + 96LL))(v97);
    }
  }
  v48 = CComposition::CleanTrees(v2, (__int64)v39, v40);
  v52 = v48;
  if ( v48 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v50, &dword_180356700, 3u, v48, 0xCD6u, 0LL);
  }
  if ( !v5 || v5 >= 0 && v52 < 0 )
  {
    v5 = v52;
  }
  v1 = (RTL_SRWLOCK *)((char *)v2 + 672);
LABEL_55:
  v53 = *((_QWORD *)v2 + 30);
  if ( v53 )
  {
    v54 = v53 + 80;
    while ( 1 )
    {
      v55 = 0LL;
      EnterCriticalSection((LPCRITICAL_SECTION)(v54 + 24));
      v56 = *(_QWORD **)v54;
      if ( *(_QWORD *)(*(_QWORD *)v54 + 8LL) != v54 || (v57 = *v56, *(_QWORD **)(*v56 + 8LL) != v56) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v54 = v57;
      *(_QWORD *)(v57 + 8) = v54;
      if ( v56 != (_QWORD *)v54 )
      {
        v55 = v56[2];
        operator delete(v56);
        --*(_DWORD *)(v54 + 16);
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(v54 + 24));
      if ( !v55 )
      {
        break;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
    }
  }
  if ( *((_BYTE *)v2 + 1280) )
  {
    v77 = CComposition::CleanTrees(v2, v49, v51);
    v78 = v77;
    if ( v77 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v50, &dword_180356700, 3u, v77, 0xCF5u, 0LL);
    }
    if ( !v5 || v5 >= 0 && v78 < 0 )
    {
      v5 = v78;
    }
  }
  v58 = (unsigned __int64 **)*((_QWORD *)v2 + 167);
  v59 = 0LL;
  v112 = 0LL;
  v60 = ((__int64)v58 - *((_QWORD *)v2 + 166)) >> 3;
  v113 = 0LL;
  v114 = 0;
  v111 = 0LL;
  v108 = 0;
  v109 = 0LL;
  v110 = 0LL;
  v116 = 0LL;
  if ( v60 )
  {
    while ( 1 )
    {
      v68 = (unsigned __int64 **)*((_QWORD *)v2 + 166);
      v69 = 0;
      v70 = *((_QWORD *)v2 + 168);
      v71 = v68;
      *((_QWORD *)v2 + 168) = 0LL;
      *((_QWORD *)v2 + 167) = 0LL;
      *((_QWORD *)v2 + 166) = 0LL;
      if ( v68 != v58 )
      {
        break;
      }
LABEL_89:
      if ( v68 )
      {
        std::_Destroy_range<std::allocator<wil::com_ptr_t<CVisual,wil::err_returncode_policy>>>(v68, v58);
        std::_Deallocate<16,0>(v68, (v70 - (_QWORD)v68) & 0xFFFFFFFFFFFFFFF8uLL);
      }
      v58 = (unsigned __int64 **)*((_QWORD *)v2 + 167);
      if ( !(((__int64)v58 - *((_QWORD *)v2 + 166)) >> 3) )
      {
        goto LABEL_92;
      }
    }
    do
    {
      v72 = *v71;
      if ( ((*v71)[12] & 0x20) != 0 )
      {
        v116 = 0LL;
        v115 = 0LL;
        v73 = CVisualTreeIterator::WalkSubtree<CInputSinkContext>((__int64)v107, (__int64)v72, v72, (__int64)v107);
        v69 = v73;
        if ( v73 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v50, 0LL, 0, v73, 0x4Au, 0LL);
          goto LABEL_168;
        }
      }
      ++v71;
    }
    while ( v71 != v58 );
    if ( v69 >= 0 )
    {
      goto LABEL_89;
    }
LABEL_168:
    MilInstrumentationCheckHR_MaybeFailFast(v50, 0LL, 0, v69, 0xDD0u, 0LL);
    if ( v68 )
    {
      std::_Destroy_range<std::allocator<wil::com_ptr_t<CVisual,wil::err_returncode_policy>>>(v68, v58);
      std::_Deallocate<16,0>(v68, (v70 - (_QWORD)v68) & 0xFFFFFFFFFFFFFFF8uLL);
    }
LABEL_92:
    v59 = v113;
    v1 = (RTL_SRWLOCK *)((char *)v2 + 672);
  }
  if ( v59 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v59);
  }
  (*(void (__fastcall **)(CComposition *))(*(_QWORD *)v2 + 40LL))(v2);
  v61 = v106;
  if ( v106 )
  {
    CDebugVisualImage::LockAndRead((__m128i *)v106);
  }
  LODWORD(v1[1].Ptr) = 0;
  ReleaseSRWLockExclusive(v1);
  if ( *((_BYTE *)v2 + 1272) )
  {
    v67 = *(_QWORD *)(*((_QWORD *)v2 + 29) + 24LL);
    if ( v67 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
    }
    *((_BYTE *)v2 + 1272) = 0;
  }
  if ( dword_1803E61D0 )
  {
    SetEvent(CManipulationManager::s_rghWaitEvents);
  }
  if ( v61 )
  {
    CResource::InternalRelease(v61);
  }
  return (unsigned int)v5;
}
