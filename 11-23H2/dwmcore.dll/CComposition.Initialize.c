/*
 * XREFs of ?Initialize@CComposition@@MEAAJXZ
 * Callers:
 *     ?Create@CGlobalComposition@@SAJPEAVCTransport@@PEAVICompositorScheduler@@PEAVCConnection@@PEAVCDebugFrameCounter@@PEAPEAVCComposition@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBURoundedRectangleCacheKey@CMeshCacheManager@@V?$com_ptr_t@VVertexAAOffsetsResource@Mesh@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBURoundedRectangleCacheKey@CMeshCacheManager@@V?$com_ptr_t@VVertexAAOffsetsResource@Mesh@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBURoundedRectangleCacheKey@CMeshCacheManager@@V?$com_ptr_t@VVertexAAOffsetsResource@Mesh@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBURoundedRectangleCacheKey@CMeshCacheManager@@V?$com_ptr_t@VVertexAAOffsetsResource@Mesh@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@1@@Z
 *     ??0CColorBrush@@QEAA@PEAVCComposition@@AEBU_D3DCOLORVALUE@@@Z
 *     ??0CGlobalManipulationManager@@AEAA@PEAVCComposition@@@Z
 *     ??0CInputManager@@IEAA@PEAVCComposition@@@Z
 *     ??0CPreComputeContext@@QEAA@XZ
 *     ??0CRenderTargetManager@@IEAA@PEAVCComposition@@@Z
 *     ??1CPreComputeContext@@QEAA@XZ
 *     ??1CSceneResourceManager@@QEAA@XZ
 *     ??1CSuperWetInkManager@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ??3@YAXPEAX_K@Z
 *     ??4?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCColorBrush@@@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Create@CEffectCompilationService@@SAJPEAUIMessageSession@@PEAPEAV1@@Z
 *     ?Create@CExpressionManager@@SAJPEAPEAV1@@Z
 *     ?Create@CGlobalSurfaceManager@@SAJPEAPEAX0PEAPEAVCSurfaceManager@@@Z
 *     ?Create@CHolographicManager@@SAJPEAVCComposition@@PEAPEAV1@@Z
 *     ?Create@CMessageConversationHost@@SAJPEAUIMessageSession@@PEAPEAV1@@Z
 *     ?Create@CSceneResourceManager@@SAJPEAVCComposition@@PEAPEAV1@@Z
 *     ?Create@DataProviderManager@@SAJPEAUIMessageSession@@PEAPEAV1@@Z
 *     ?Create@DiagnosticCallbacksManager@@SAJPEAUIMessageSession@@PEAPEAV1@@Z
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?Initialize@CDisplayManager@@IEAAJXZ
 *     ?Initialize@CGlobalInputManager@@UEAAJXZ
 *     ?Initialize@CManipulationManager@@IEAAJXZ
 *     ?InitializeObjectCaches@CThreadContext@@SAJXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@UIUnknown@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@BaseBamoConnection@Bamo@Microsoft@@QEAAKXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CComposition::Initialize(CComposition *this)
{
  __int64 v2; // rdx
  wil::details *v3; // rcx
  wil::details *Event; // rbx
  __int64 v5; // r8
  const char *v6; // r9
  CDisplayManager *v7; // rcx
  int LastErrorFailHr; // eax
  int v9; // edi
  CRenderTargetManager *v10; // rax
  CRenderTargetManager *v11; // rax
  CInputManager *v12; // rax
  CInputManager *v13; // rbx
  signed __int32 v14; // eax
  __int64 v15; // rcx
  CGlobalManipulationManager *v16; // rax
  CGlobalManipulationManager *v17; // rax
  __int64 v18; // rcx
  CManipulationManager *v19; // r14
  signed __int32 v20; // eax
  __int64 v21; // rcx
  int v22; // ebx
  CPreComputeContext *v23; // rax
  CPreComputeContext *v24; // rbx
  CPreComputeContext *v25; // rax
  CPreComputeContext *v26; // rbx
  struct IMessageSession *v27; // r14
  volatile signed __int32 *v28; // rcx
  Microsoft::Bamo::BaseBamoConnection *v29; // rcx
  _QWORD *v30; // rax
  CSuperWetInkManager *v31; // rbx
  __int64 *v32; // rax
  __int64 *v33; // rbx
  __int64 v34; // rax
  void **v35; // rdi
  CSceneResourceManager *v36; // rbx
  CColorBrush *v37; // rax
  CColorBrush *v38; // rax
  CColorBrush *v39; // rax
  CColorBrush *v40; // rax
  DWORD v42; // r9d
  unsigned int v43; // [rsp+20h] [rbp-40h]
  void *v44; // [rsp+30h] [rbp-30h] BYREF
  struct _D3DCOLORVALUE v45; // [rsp+38h] [rbp-28h] BYREF
  char v46; // [rsp+48h] [rbp-18h]
  void *retaddr; // [rsp+78h] [rbp+18h]

  *(_QWORD *)&v45.r = 0LL;
  v44 = 0LL;
  Event = (wil::details *)CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      (wil::details **)this + 158,
      Event);
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v3, v2, v5, v6);
    v9 = LastErrorFailHr;
    if ( LastErrorFailHr < 0 )
    {
      v43 = 253;
LABEL_74:
      v42 = LastErrorFailHr;
      goto LABEL_75;
    }
  }
  CDisplayManager::Initialize(v7);
  LastErrorFailHr = CThreadContext::InitializeObjectCaches();
  v9 = LastErrorFailHr;
  if ( LastErrorFailHr < 0 )
  {
    v43 = 260;
    goto LABEL_74;
  }
  v10 = (CRenderTargetManager *)operator new(0x248uLL);
  if ( v10 )
  {
    v11 = CRenderTargetManager::CRenderTargetManager(v10, this);
  }
  else
  {
    v11 = 0LL;
  }
  *((_QWORD *)this + 27) = v11;
  LastErrorFailHr = CGlobalSurfaceManager::Create((void **)&v45, &v44, (struct CSurfaceManager **)this + 28);
  v9 = LastErrorFailHr;
  if ( LastErrorFailHr < 0 )
  {
    v43 = 268;
    goto LABEL_74;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, void *))(**((_QWORD **)this + 82) + 16LL))(
    *((_QWORD *)this + 82),
    *(_QWORD *)&v45.r,
    v44);
  LastErrorFailHr = CExpressionManager::Create((struct CExpressionManager **)this + 53);
  v9 = LastErrorFailHr;
  if ( LastErrorFailHr < 0 )
  {
    v43 = 274;
    goto LABEL_74;
  }
  v12 = (CInputManager *)DefaultHeap::AllocClear(0x150uLL);
  v13 = v12;
  if ( !v12 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  CInputManager::CInputManager(v12, this);
  *((_QWORD *)v13 + 41) = 0LL;
  *(_QWORD *)v13 = &CGlobalInputManager::`vftable';
  CMILRefCountImpl::AddReference((CInputManager *)((char *)v13 + 8));
  v14 = CGlobalInputManager::Initialize((struct CComposition **)v13);
  v9 = v14;
  if ( v14 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, v14, 0x21u, 0LL);
    CMILRefCountBaseT<IUnknown>::InternalRelease((volatile signed __int32 *)v13);
    v43 = 277;
    goto LABEL_65;
  }
  *((_QWORD *)this + 29) = v13;
  v16 = (CGlobalManipulationManager *)DefaultHeap::AllocClear(0x190uLL);
  if ( !v16 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v17 = CGlobalManipulationManager::CGlobalManipulationManager(v16, this);
  v19 = v17;
  if ( !v17 )
  {
    v22 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(v18, 0LL, 0, 0x8007000E, 0x20u, 0LL);
    v9 = -2147024882;
LABEL_60:
    v43 = 280;
    goto LABEL_61;
  }
  CMILRefCountImpl::AddReference((CGlobalManipulationManager *)((char *)v17 + 8));
  v20 = CManipulationManager::Initialize(v19);
  v22 = v20;
  v9 = v20;
  if ( v20 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v21, 0LL, 0, v20, 0x23u, 0LL);
    CMILRefCountBaseT<IUnknown>::InternalRelease((volatile signed __int32 *)v19);
    goto LABEL_60;
  }
  *((_QWORD *)this + 30) = v19;
  v23 = (CPreComputeContext *)operator new(0x7B0uLL);
  v24 = v23;
  if ( v23 )
  {
    memset_0(v23, 0, 0x7B0uLL);
    v25 = CPreComputeContext::CPreComputeContext(v24);
  }
  else
  {
    v25 = 0LL;
  }
  v26 = (CPreComputeContext *)*((_QWORD *)this + 26);
  *((_QWORD *)this + 26) = v25;
  if ( v26 )
  {
    CPreComputeContext::~CPreComputeContext(v26);
    operator delete(v26);
  }
  *(_QWORD *)&v45.r = 0LL;
  v9 = CHolographicManager::Create(this, (struct CHolographicManager **)&v45);
  *((_QWORD *)this + 33) = *(_QWORD *)&v45.r;
  if ( v9 < 0 )
  {
    v43 = 286;
    goto LABEL_65;
  }
  v27 = (struct IMessageSession *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 82) + 24LL))(*((_QWORD *)this + 82));
  LastErrorFailHr = CMessageConversationHost::Create(v27, (struct CMessageConversationHost **)this + 155);
  v9 = LastErrorFailHr;
  if ( LastErrorFailHr < 0 )
  {
    v43 = 290;
    goto LABEL_74;
  }
  v28 = (volatile signed __int32 *)*((_QWORD *)this + 157);
  if ( v28 )
  {
    *((_QWORD *)this + 157) = 0LL;
    CMILRefCountBaseT<IUnknown>::InternalRelease(v28);
  }
  LastErrorFailHr = DataProviderManager::Create(v27, (struct DataProviderManager **)this + 157);
  v9 = LastErrorFailHr;
  if ( LastErrorFailHr < 0 )
  {
    v43 = 292;
    goto LABEL_74;
  }
  v29 = (Microsoft::Bamo::BaseBamoConnection *)*((_QWORD *)this + 156);
  if ( v29 )
  {
    *((_QWORD *)this + 156) = 0LL;
    Microsoft::Bamo::BaseBamoConnection::Release(v29);
  }
  LastErrorFailHr = DiagnosticCallbacksManager::Create(v27, (struct DiagnosticCallbacksManager **)this + 156);
  v9 = LastErrorFailHr;
  if ( LastErrorFailHr < 0 )
  {
    v43 = 294;
    goto LABEL_74;
  }
  LastErrorFailHr = CEffectCompilationService::Create(v27, (struct CEffectCompilationService **)this + 31);
  v9 = LastErrorFailHr;
  if ( LastErrorFailHr < 0 )
  {
    v43 = 297;
    goto LABEL_74;
  }
  v30 = operator new(0x60uLL);
  if ( v30 )
  {
    *v30 = this;
    v30[1] = 0LL;
    v30[2] = 0LL;
    v30[3] = 0LL;
    v30[4] = 0LL;
    v30[5] = 0LL;
    v30[6] = 0LL;
    v30[7] = 0LL;
    v30[8] = 0LL;
    v30[9] = 0LL;
    v30[10] = 0LL;
    v30[11] = 0LL;
  }
  else
  {
    v30 = 0LL;
  }
  v31 = (CSuperWetInkManager *)*((_QWORD *)this + 32);
  *((_QWORD *)this + 32) = v30;
  if ( v31 )
  {
    CSuperWetInkManager::~CSuperWetInkManager(v31);
    operator delete(v31);
  }
  v32 = (__int64 *)operator new(0x10uLL);
  v33 = v32;
  if ( v32 )
  {
    *v32 = 0LL;
    v32[1] = 0LL;
    v34 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
    *(_QWORD *)v34 = v34;
    *(_QWORD *)(v34 + 8) = v34;
    *(_QWORD *)(v34 + 16) = v34;
    *(_WORD *)(v34 + 24) = 257;
    *v33 = v34;
  }
  else
  {
    v33 = 0LL;
  }
  v35 = (void **)*((_QWORD *)this + 35);
  *((_QWORD *)this + 35) = v33;
  if ( v35 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<CMeshCacheManager::RoundedRectangleCacheKey const,wil::com_ptr_t<Mesh::VertexAAOffsetsResource,wil::err_returncode_policy>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<CMeshCacheManager::RoundedRectangleCacheKey const,wil::com_ptr_t<Mesh::VertexAAOffsetsResource,wil::err_returncode_policy>>,void *>>>(
      (__int64)v35,
      (__int64)v35,
      *((_QWORD *)*v35 + 1));
    std::_Deallocate<16,0>(*v35, 0x38uLL);
    operator delete(v35);
  }
  *(_QWORD *)&v45.b = 0LL;
  *(_QWORD *)&v45.r = (char *)this + 288;
  v46 = 1;
  v9 = CSceneResourceManager::Create(this, (struct CSceneResourceManager **)&v45.b);
  if ( v46 )
  {
    v36 = **(CSceneResourceManager ***)&v45.r;
    **(_QWORD **)&v45.r = *(_QWORD *)&v45.b;
    if ( v36 )
    {
      CSceneResourceManager::~CSceneResourceManager(v36);
      operator delete(v36);
    }
  }
  if ( v9 < 0 )
  {
    v43 = 305;
LABEL_65:
    v42 = v9;
    goto LABEL_75;
  }
  v37 = (CColorBrush *)DefaultHeap::AllocClear(0x90uLL);
  if ( v37 )
  {
    *(struct _D3DCOLORVALUE *)&v45.r = (struct _D3DCOLORVALUE)_xmm;
    v38 = CColorBrush::CColorBrush(v37, this, &v45);
  }
  else
  {
    v38 = 0LL;
  }
  wil::com_ptr_t<CColorBrush,wil::err_returncode_policy>::operator=((__int64 *)this + 40, (__int64)v38);
  if ( !*((_QWORD *)this + 40) )
  {
    v43 = 310;
LABEL_58:
    v22 = -2147024882;
    v9 = -2147024882;
LABEL_61:
    v42 = v22;
LABEL_75:
    MilInstrumentationCheckHR_MaybeFailFast((__int64)v7, 0LL, 0, v42, v43, 0LL);
    return (unsigned int)v9;
  }
  v39 = (CColorBrush *)DefaultHeap::AllocClear(0x90uLL);
  if ( v39 )
  {
    *(struct _D3DCOLORVALUE *)&v45.r = (struct _D3DCOLORVALUE)_mm_load_si128((const __m128i *)&_xmm);
    v40 = CColorBrush::CColorBrush(v39, this, &v45);
  }
  else
  {
    v40 = 0LL;
  }
  wil::com_ptr_t<CColorBrush,wil::err_returncode_policy>::operator=((__int64 *)this + 41, (__int64)v40);
  if ( !*((_QWORD *)this + 41) )
  {
    v43 = 313;
    goto LABEL_58;
  }
  *(_OWORD *)((char *)this + 1144) = _xmm;
  *(_OWORD *)((char *)this + 1160) = _xmm;
  *(_OWORD *)((char *)this + 1176) = _xmm;
  *(_OWORD *)((char *)this + 1192) = _xmm;
  return (unsigned int)v9;
}
