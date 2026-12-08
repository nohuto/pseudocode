/*
 * XREFs of ??1CVisual@@MEAA@XZ
 * Callers:
 *     ??1?$CParticleEmitterVisualGeneratedT@VCParticleEmitterVisual@@VCVisual@@@@MEAA@XZ
 *     ??1?$CSceneVisualGeneratedT@VCSceneVisual@@VCVisual@@@@MEAA@XZ
 *     ??1?$CTextVisualGeneratedT@VCTextVisual@@VCVisual@@@@MEAA@XZ
 *     ??1CCursorVisual@@MEAA@XZ
 *     ??1CLayerVisual@@UEAA@XZ
 *     ??1CSpriteVisual@@UEAA@XZ
 *     ??1CWindowNode@@MEAA@XZ
 *     ??_GCShapeVisual@@UEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$SAFE_DELETE@UTransformParentData@@@@YAXAEAPEAUTransformParentData@@@Z
 *     ??$SAFE_DELETE@V?$vector@PEAVCVisual@@V?$allocator@PEAVCVisual@@@std@@@std@@@@YAXAEAPEAV?$vector@PEAVCVisual@@V?$allocator@PEAVCVisual@@@std@@@std@@@Z
 *     ??1CResource@@MEAA@XZ
 *     ??1CSparseStorage@@QEAA@XZ
 *     ??1CTreeData@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??3@YAXPEAX_K@Z
 *     ?clear@?$_Tree@V?$_Tmap_traits@PEAVCProjectedShadowCaster@@V?$com_ptr_t@VCProjectedShadow@@Uerr_returncode_policy@wil@@@wil@@U?$less@PEAVCProjectedShadowCaster@@@std@@V?$allocator@U?$pair@QEAVCProjectedShadowCaster@@V?$com_ptr_t@VCProjectedShadow@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@QEAAXXZ
 *     ?clear@?$_Tree@V?$_Tmap_traits@PEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@U?$less@PEBVCVisualTree@@@std@@V?$allocator@U?$pair@QEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@@std@@@5@$0A@@std@@@std@@QEAAXXZ
 *     ?clear_region@?$vector_facade@V?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?DiscardCachesForCaster@CProjectedShadowScene@@QEAAXPEAVCProjectedShadowCaster@@@Z
 *     ?FindReceiverEntry@CProjectedShadowScene@@AEBAPEAUReceiverEntry@1@PEBVCProjectedShadowReceiver@@@Z
 *     ?FindSlot@AllocatedStorage@?$CSparseAlignedStorage@$07$07@@AEBAII@Z
 *     ?GetBlurredWallpaperSurface@CVisual@@QEBAPEAVCVisualSurface@@XZ
 *     ?GetCachedWindowBackgroundTreatment@CVisual@@QEBAPEAVCCachedWindowBackgroundTreatment@@XZ
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?GetDepthSortedList@CVisual@@QEBAPEAV?$vector@PEAVCVisual@@V?$allocator@PEAVCVisual@@@std@@@std@@XZ
 *     ?GetInteractionInternal@CVisual@@QEBAPEAVCInteraction@@XZ
 *     ?GetProjectedShadowCasters@CVisual@@QEBAPEAV?$vector@PEAVCProjectedShadowCaster@@V?$allocator@PEAVCProjectedShadowCaster@@@std@@@std@@XZ
 *     ?GetProjectedShadowReceivers@CVisual@@QEBAPEAV?$vector@PEAVCProjectedShadowReceiver@@V?$allocator@PEAVCProjectedShadowReceiver@@@std@@@std@@XZ
 *     ?GetTreeDataListHead@CVisual@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?GetWindowBackgroundTreatmentInternal@CVisual@@QEBAPEAVCWindowBackgroundTreatment@@XZ
 *     ?InvalidateMaskContent@CProjectedShadowCaster@@QEAAXXZ
 *     ?InvalidateMaskContent@CProjectedShadowReceiver@@QEAAXXZ
 *     ?ReleaseBspPolygonList@CVisual@@IEAAXXZ
 *     ?ReleaseVisualTreeData@CVisual@@QEAAXPEAVCVisualTreeData@@@Z
 *     ?Remove@?$DynArray@PEAVCVisual@@$0A@@@QEAAHAEBQEAVCVisual@@@Z
 *     ?Remove@CPtrArrayBase@@IEAA_N_K@Z
 *     ?RemoveAllChildren@CVisual@@IEAAXXZ
 *     ?RemoveAllLights@CVisual@@AEAAXXZ
 *     ?RemoveDirtyRegionVisualizationData@CVisual@@AEAAXXZ
 *     ?RemoveVisualTree@CComposition@@QEAAXPEBVCVisualTree@@@Z
 *     ?SetDepthSortedList@CVisual@@QEAAXPEAV?$vector@PEAVCVisual@@V?$allocator@PEAVCVisual@@@std@@@std@@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     ?UnregisterSuperWetInkVisual@CSuperWetInkManager@@QEAAXPEAVCVisual@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memmove_0
 */

void __fastcall CVisual::~CVisual(CVisual *this)
{
  _DWORD *v2; // r8
  __int64 v3; // rcx
  __int64 v4; // rdi
  __int64 v5; // rdi
  _DWORD *v6; // r8
  _DWORD *v7; // r8
  _DWORD *v8; // r8
  __int64 v9; // rdi
  CVisual **v10; // r8
  CVisual **v11; // rcx
  struct _LIST_ENTRY *TreeDataListHead; // rax
  struct _LIST_ENTRY *v13; // rsi
  _LIST_ENTRY *n; // rdi
  __int64 v15; // r8
  __int64 v16; // rdi
  struct CInteraction *InteractionInternal; // rax
  _DWORD *v18; // r10
  __int64 v19; // r8
  __int64 v20; // rcx
  _BYTE *v21; // rdx
  unsigned int ii; // eax
  _QWORD **v23; // rdi
  _QWORD *v24; // rdi
  _DWORD *v25; // r8
  __int64 v26; // rcx
  _BYTE *v27; // rdx
  unsigned int i1; // eax
  void (__fastcall ****v29)(_QWORD, __int64); // rcx
  void (__fastcall ***v30)(_QWORD, __int64); // rcx
  _DWORD *v31; // r8
  void *v32; // rcx
  void *v33; // rcx
  void *v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rcx
  _BYTE *v38; // rdx
  unsigned int i2; // eax
  void (__fastcall ****v40)(_QWORD, __int64); // rcx
  void (__fastcall ***v41)(_QWORD, __int64); // rcx
  __int64 v42; // rcx
  _BYTE *v43; // rdx
  unsigned int i; // eax
  __int64 *v45; // rcx
  __int64 v46; // rcx
  CVisual **v47; // rdx
  __int64 v48; // rcx
  _BYTE *v49; // rdx
  unsigned int m; // eax
  __int64 *v51; // rdi
  __int64 v52; // rdi
  __int64 v53; // rcx
  _BYTE *v54; // rdx
  unsigned int k; // eax
  struct CResource ***v56; // rdi
  struct CResource **v57; // rdi
  _DWORD *v58; // r10
  __int64 v59; // rcx
  unsigned int Slot; // eax
  __int64 v61; // r10
  __int64 *v62; // rcx
  struct CResource *WindowBackgroundTreatmentInternal; // rax
  _DWORD *v64; // r10
  __int64 v65; // rcx
  unsigned int v66; // eax
  __int64 v67; // r10
  struct CCachedWindowBackgroundTreatment *CachedWindowBackgroundTreatment; // rax
  _DWORD *v69; // r10
  __int64 v70; // rcx
  unsigned int v71; // eax
  __int64 v72; // r10
  __int64 ProjectedShadowCasters; // rdi
  char *v74; // r15
  char *jj; // rsi
  _DWORD *v76; // r10
  __int64 v77; // rcx
  unsigned int v78; // eax
  __int64 v79; // r10
  __int64 ProjectedShadowReceivers; // rdi
  CProjectedShadowReceiver **v81; // r15
  CProjectedShadowReceiver **mm; // rsi
  _DWORD *v83; // r10
  __int64 v84; // rcx
  unsigned int v85; // eax
  __int64 v86; // r10
  __int64 v87; // rcx
  _BYTE *v88; // rdx
  unsigned int j; // eax
  __int64 *v90; // rdi
  __int64 v91; // rdi
  struct CResource *BlurredWallpaperSurface; // rax
  _DWORD *v93; // r10
  __int64 v94; // rcx
  unsigned int v95; // eax
  __int64 v96; // r10
  unsigned __int64 CurrentFrameId; // rax
  __int64 v98; // rdx
  __int64 v99; // rcx
  unsigned int v100; // eax
  __int64 v101; // r10
  CProjectedShadowCaster *v102; // rbp
  _QWORD *v103; // rcx
  CProjectedShadowScene **v104; // r12
  CProjectedShadowScene **kk; // r14
  CProjectedShadowReceiver *v106; // rbp
  CProjectedShadowScene **v107; // r12
  CProjectedShadowScene **nn; // r14
  __int64 **ReceiverEntry; // rax
  __int64 DepthSortedList; // [rsp+50h] [rbp+8h] BYREF

  *(_QWORD *)this = &CVisual::`vftable';
  v2 = (_DWORD *)*((_QWORD *)this + 29);
  if ( (*v2 & 0x4000000) != 0 )
  {
    v42 = (unsigned int)v2[1];
    v43 = v2 + 2;
    for ( i = 0; i < (unsigned int)v42; ++v43 )
    {
      if ( *v43 == 6 )
      {
        break;
      }
      ++i;
    }
    if ( i >= (unsigned int)v42 )
    {
      v45 = 0LL;
    }
    else
    {
      v45 = (__int64 *)((char *)v2 + v42 + 8LL * i - (((_BYTE)v42 + 15) & 7) + 15);
    }
    v46 = *v45;
    if ( v46 )
    {
      *(_QWORD *)(v46 + 64) = 0LL;
      CComposition::RemoveVisualTree(*(CComposition **)(v46 + 16), (const struct CVisualTree *)v46);
    }
  }
  CVisual::ReleaseBspPolygonList(this);
  CVisual::RemoveDirtyRegionVisualizationData(this);
  CVisual::RemoveAllChildren((CComposition **)this);
  CVisual::RemoveAllLights(this);
  v3 = *((_QWORD *)this + 32);
  if ( v3 && (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 56LL))(v3, 182LL) )
  {
    CSuperWetInkManager::UnregisterSuperWetInkVisual(*((CSuperWetInkManager **)g_pComposition + 32), this);
  }
  v4 = *((_QWORD *)this + 32);
  if ( v4 && CPtrArrayBase::Remove((CPtrArrayBase *)(v4 + 24), (unsigned __int64 *)this) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *((_QWORD *)this + 32) = 0LL;
  v5 = *((_QWORD *)this + 30);
  if ( v5 && CPtrArrayBase::Remove((CPtrArrayBase *)(v5 + 24), (unsigned __int64 *)this) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  *((_QWORD *)this + 30) = 0LL;
  v6 = (_DWORD *)*((_QWORD *)this + 29);
  if ( (*v6 & 0x2000000) != 0 )
  {
    v87 = (unsigned int)v6[1];
    v88 = v6 + 2;
    for ( j = 0; j < (unsigned int)v87; ++v88 )
    {
      if ( *v88 == 7 )
      {
        break;
      }
      ++j;
    }
    if ( j >= (unsigned int)v87 )
    {
      v90 = 0LL;
    }
    else
    {
      v90 = (__int64 *)((char *)v6 + 8LL * j - (((_BYTE)v87 + 15) & 7) + v87 + 15);
    }
    v91 = *v90;
    if ( v91 && CPtrArrayBase::Remove((CPtrArrayBase *)(v91 + 24), (unsigned __int64 *)this) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v91 + 16LL))(v91);
    }
  }
  v7 = (_DWORD *)*((_QWORD *)this + 29);
  if ( (*v7 & 0x1000000) != 0 )
  {
    v53 = (unsigned int)v7[1];
    v54 = v7 + 2;
    for ( k = 0; k < (unsigned int)v53; ++v54 )
    {
      if ( *v54 == 8 )
      {
        break;
      }
      ++k;
    }
    if ( k >= (unsigned int)v53 )
    {
      v56 = 0LL;
    }
    else
    {
      v56 = (struct CResource ***)((char *)v7 + 8LL * k - (((_BYTE)v53 + 15) & 7) + v53 + 15);
    }
    v57 = *v56;
    DepthSortedList = (__int64)v57;
    if ( v57 )
    {
      CResource::UnRegisterNotifierInternal(this, *v57);
      *v57 = 0LL;
      SAFE_DELETE<TransformParentData>((void **)&DepthSortedList);
      v58 = (_DWORD *)*((_QWORD *)this + 29);
      if ( (*v58 & 0x1000000) != 0 )
      {
        v59 = *((_QWORD *)this + 29);
        *v58 &= ~0x1000000u;
        Slot = CSparseAlignedStorage<8,8>::AllocatedStorage::FindSlot(v59, 8);
        if ( Slot < *(_DWORD *)(v61 + 4) )
        {
          *(_BYTE *)(Slot + v61 + 8) = 0;
        }
      }
      v62 = (__int64 *)(*((_QWORD *)this + 2) + 1016LL);
      DepthSortedList = (__int64)this;
      DynArray<CVisual *,0>::Remove(v62, &DepthSortedList);
    }
  }
  v8 = (_DWORD *)*((_QWORD *)this + 29);
  if ( (*v8 & 0x400000) != 0 )
  {
    v48 = (unsigned int)v8[1];
    v49 = v8 + 2;
    for ( m = 0; m < (unsigned int)v48; ++v49 )
    {
      if ( *v49 == 10 )
      {
        break;
      }
      ++m;
    }
    if ( m >= (unsigned int)v48 )
    {
      v51 = 0LL;
    }
    else
    {
      v51 = (__int64 *)((char *)v8 + 8LL * m - (((_BYTE)v48 + 15) & 7) + v48 + 15);
    }
    v52 = *v51;
    if ( v52 && CPtrArrayBase::Remove((CPtrArrayBase *)(v52 + 24), (unsigned __int64 *)this) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
    }
  }
  v9 = *((_QWORD *)this + 2);
  v10 = *(CVisual ***)(v9 + 1088);
  v11 = *(CVisual ***)(v9 + 1080);
  if ( v11 != v10 )
  {
    while ( 1 )
    {
      v47 = v11 + 1;
      if ( *v11 == this )
      {
        break;
      }
      ++v11;
      if ( v47 == v10 )
      {
        goto LABEL_9;
      }
    }
    memmove_0(v11, v47, (char *)v10 - (char *)v47);
    *(_QWORD *)(v9 + 1088) -= 8LL;
  }
LABEL_9:
  if ( (**((_DWORD **)this + 29) & 0x200000) != 0 )
  {
    WindowBackgroundTreatmentInternal = CVisual::GetWindowBackgroundTreatmentInternal(this);
    CResource::UnRegisterNotifierInternal(this, WindowBackgroundTreatmentInternal);
    v64 = (_DWORD *)*((_QWORD *)this + 29);
    if ( (*v64 & 0x200000) != 0 )
    {
      v65 = *((_QWORD *)this + 29);
      *v64 &= ~0x200000u;
      v66 = CSparseAlignedStorage<8,8>::AllocatedStorage::FindSlot(v65, 11);
      if ( v66 < *(_DWORD *)(v67 + 4) )
      {
        *(_BYTE *)(v66 + v67 + 8) = 0;
      }
    }
  }
  if ( (**((_DWORD **)this + 29) & 0x100000) != 0 )
  {
    CachedWindowBackgroundTreatment = CVisual::GetCachedWindowBackgroundTreatment(this);
    if ( CachedWindowBackgroundTreatment )
    {
      (*(void (__fastcall **)(struct CCachedWindowBackgroundTreatment *))(*(_QWORD *)CachedWindowBackgroundTreatment
                                                                        + 8LL))(CachedWindowBackgroundTreatment);
    }
    v69 = (_DWORD *)*((_QWORD *)this + 29);
    if ( (*v69 & 0x100000) != 0 )
    {
      v70 = *((_QWORD *)this + 29);
      *v69 &= ~0x100000u;
      v71 = CSparseAlignedStorage<8,8>::AllocatedStorage::FindSlot(v70, 12);
      if ( v71 < *(_DWORD *)(v72 + 4) )
      {
        *(_BYTE *)(v71 + v72 + 8) = 0;
      }
    }
  }
  if ( (**((_DWORD **)this + 29) & 0x8000) != 0 )
  {
    BlurredWallpaperSurface = CVisual::GetBlurredWallpaperSurface(this);
    CResource::UnRegisterNotifierInternal(this, BlurredWallpaperSurface);
    v93 = (_DWORD *)*((_QWORD *)this + 29);
    if ( (*v93 & 0x8000) != 0 )
    {
      v94 = *((_QWORD *)this + 29);
      *v93 &= ~0x8000u;
      v95 = CSparseAlignedStorage<8,8>::AllocatedStorage::FindSlot(v94, 17);
      if ( v95 < *(_DWORD *)(v96 + 4) )
      {
        *(_BYTE *)(v95 + v96 + 8) = 0;
      }
    }
    *((_QWORD *)g_pComposition + 38) = 0LL;
    CurrentFrameId = GetCurrentFrameId();
    *(_QWORD *)(v98 + 312) = CurrentFrameId;
  }
  TreeDataListHead = CVisual::GetTreeDataListHead(this);
  v13 = TreeDataListHead;
  if ( TreeDataListHead )
  {
    for ( n = TreeDataListHead->Flink; n != v13; n = n->Flink )
    {
      v36 = ((char *)n[-12].Blink - (char *)n[-12].Flink) >> 3;
      if ( v36 )
      {
        detail::vector_facade<wil::com_ptr_t<CBackdropVisualImage,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<CBackdropVisualImage,wil::err_returncode_policy>,1,1,detail::liberal_expansion_policy>>::clear_region(
          n - 12,
          0LL,
          v36);
      }
    }
  }
  v15 = (__int64)(*((_QWORD *)this + 64) - *((_QWORD *)this + 63)) >> 3;
  if ( v15 )
  {
    detail::vector_facade<wil::com_ptr_t<CBackdropVisualImage,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<CBackdropVisualImage,wil::err_returncode_policy>,1,1,detail::liberal_expansion_policy>>::clear_region(
      (_LIST_ENTRY *)((char *)this + 504),
      0LL,
      v15);
  }
  v16 = *((_QWORD *)this + 31);
  if ( v16 && CPtrArrayBase::Remove((CPtrArrayBase *)(v16 + 24), (unsigned __int64 *)this) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  *((_QWORD *)this + 31) = 0LL;
  InteractionInternal = CVisual::GetInteractionInternal(this);
  if ( InteractionInternal )
  {
    (*(void (__fastcall **)(struct CInteraction *))(*(_QWORD *)InteractionInternal + 16LL))(InteractionInternal);
  }
  v18 = (_DWORD *)*((_QWORD *)this + 29);
  if ( (*v18 & 0x800000) != 0 )
  {
    v99 = *((_QWORD *)this + 29);
    *v18 &= ~0x800000u;
    v100 = CSparseAlignedStorage<8,8>::AllocatedStorage::FindSlot(v99, 9);
    if ( v100 < *(_DWORD *)(v101 + 4) )
    {
      *(_BYTE *)(v100 + v101 + 8) = 0;
    }
  }
  v19 = *((_QWORD *)this + 29);
  if ( *(int *)v19 < 0 )
  {
    v20 = *(unsigned int *)(v19 + 4);
    v21 = (_BYTE *)(v19 + 8);
    for ( ii = 0; ii < (unsigned int)v20; ++v21 )
    {
      if ( *v21 == 1 )
      {
        break;
      }
      ++ii;
    }
    if ( ii >= (unsigned int)v20 )
    {
      v23 = 0LL;
    }
    else
    {
      v23 = (_QWORD **)(v20 + 15 + v19 + 8LL * ii - (((_BYTE)v20 + 15) & 7));
    }
    v24 = *v23;
    if ( v24 )
    {
      while ( (_QWORD *)*v24 != v24 )
      {
        CVisual::ReleaseVisualTreeData(*(CVisual **)(*v24 - 96LL), (struct CVisualTreeData *)(*v24 - 360LL));
      }
      operator delete(v24);
    }
  }
  DepthSortedList = CVisual::GetDepthSortedList((__int64)this);
  if ( DepthSortedList )
  {
    CVisual::SetDepthSortedList((__int64)this, 0LL);
    SAFE_DELETE<std::vector<CVisual *>>(&DepthSortedList);
  }
  if ( (**((_DWORD **)this + 29) & 0x40000) != 0 )
  {
    ProjectedShadowCasters = CVisual::GetProjectedShadowCasters((__int64)this);
    v74 = *(char **)(ProjectedShadowCasters + 8);
    for ( jj = *(char **)ProjectedShadowCasters; jj != v74; jj += 8 )
    {
      v102 = *(CProjectedShadowCaster **)jj;
      v103 = (_QWORD *)(*(_QWORD *)jj + 80LL);
      *(_QWORD *)(*(_QWORD *)jj + 64LL) = 0LL;
      std::_Tree<std::_Tmap_traits<CVisualTree const *,CProjectedShadowCaster::VisualPropertyData,std::less<CVisualTree const *>,std::allocator<std::pair<CVisualTree const * const,CProjectedShadowCaster::VisualPropertyData>>,0>>::clear(v103);
      CProjectedShadowCaster::InvalidateMaskContent(v102);
      v104 = (CProjectedShadowScene **)*((_QWORD *)v102 + 13);
      for ( kk = (CProjectedShadowScene **)*((_QWORD *)v102 + 12); kk != v104; ++kk )
      {
        CProjectedShadowScene::DiscardCachesForCaster(*kk, v102);
      }
    }
    v76 = (_DWORD *)*((_QWORD *)this + 29);
    if ( (*v76 & 0x40000) != 0 )
    {
      v77 = *((_QWORD *)this + 29);
      *v76 &= ~0x40000u;
      v78 = CSparseAlignedStorage<8,8>::AllocatedStorage::FindSlot(v77, 14);
      if ( v78 < *(_DWORD *)(v79 + 4) )
      {
        *(_BYTE *)(v78 + v79 + 8) = 0;
      }
    }
    if ( *(_QWORD *)ProjectedShadowCasters )
    {
      std::_Deallocate<16,0>(
        *(void **)ProjectedShadowCasters,
        (*(_QWORD *)(ProjectedShadowCasters + 16) - *(_QWORD *)ProjectedShadowCasters) & 0xFFFFFFFFFFFFFFF8uLL);
      *(_QWORD *)ProjectedShadowCasters = 0LL;
      *(_QWORD *)(ProjectedShadowCasters + 8) = 0LL;
      *(_QWORD *)(ProjectedShadowCasters + 16) = 0LL;
    }
    operator delete((void *)ProjectedShadowCasters);
  }
  if ( (**((_DWORD **)this + 29) & 0x20000) != 0 )
  {
    ProjectedShadowReceivers = CVisual::GetProjectedShadowReceivers((__int64)this);
    v81 = *(CProjectedShadowReceiver ***)(ProjectedShadowReceivers + 8);
    for ( mm = *(CProjectedShadowReceiver ***)ProjectedShadowReceivers; mm != v81; ++mm )
    {
      v106 = *mm;
      *((_QWORD *)v106 + 8) = 0LL;
      CProjectedShadowReceiver::InvalidateMaskContent(v106);
      v107 = (CProjectedShadowScene **)*((_QWORD *)v106 + 10);
      for ( nn = (CProjectedShadowScene **)*((_QWORD *)v106 + 9); nn != v107; ++nn )
      {
        ReceiverEntry = CProjectedShadowScene::FindReceiverEntry(*nn, v106);
        ReceiverEntry[3] = 0LL;
        std::_Tree<std::_Tmap_traits<CProjectedShadowCaster *,wil::com_ptr_t<CProjectedShadow,wil::err_returncode_policy>,std::less<CProjectedShadowCaster *>,std::allocator<std::pair<CProjectedShadowCaster * const,wil::com_ptr_t<CProjectedShadow,wil::err_returncode_policy>>>,0>>::clear(ReceiverEntry + 1);
      }
    }
    v83 = (_DWORD *)*((_QWORD *)this + 29);
    if ( (*v83 & 0x20000) != 0 )
    {
      v84 = *((_QWORD *)this + 29);
      *v83 &= ~0x20000u;
      v85 = CSparseAlignedStorage<8,8>::AllocatedStorage::FindSlot(v84, 15);
      if ( v85 < *(_DWORD *)(v86 + 4) )
      {
        *(_BYTE *)(v85 + v86 + 8) = 0;
      }
    }
    if ( *(_QWORD *)ProjectedShadowReceivers )
    {
      std::_Deallocate<16,0>(
        *(void **)ProjectedShadowReceivers,
        (*(_QWORD *)(ProjectedShadowReceivers + 16) - *(_QWORD *)ProjectedShadowReceivers) & 0xFFFFFFFFFFFFFFF8uLL);
      *(_QWORD *)ProjectedShadowReceivers = 0LL;
      *(_QWORD *)(ProjectedShadowReceivers + 8) = 0LL;
      *(_QWORD *)(ProjectedShadowReceivers + 16) = 0LL;
    }
    operator delete((void *)ProjectedShadowReceivers);
  }
  v25 = (_DWORD *)*((_QWORD *)this + 29);
  if ( (*v25 & 0x8000000) != 0 )
  {
    v26 = (unsigned int)v25[1];
    v27 = v25 + 2;
    for ( i1 = 0; i1 < (unsigned int)v26; ++v27 )
    {
      if ( *v27 == 5 )
      {
        break;
      }
      ++i1;
    }
    if ( i1 >= (unsigned int)v26 )
    {
      v29 = 0LL;
    }
    else
    {
      v29 = (void (__fastcall ****)(_QWORD, __int64))((char *)v25 + v26 + 8LL * i1 - (((_BYTE)v26 + 15) & 7) + 15);
    }
    v30 = *v29;
    if ( v30 )
    {
      (**v30)(v30, 1LL);
    }
  }
  v31 = (_DWORD *)*((_QWORD *)this + 29);
  if ( (*v31 & 0x40000000) != 0 )
  {
    v37 = (unsigned int)v31[1];
    v38 = v31 + 2;
    for ( i2 = 0; i2 < (unsigned int)v37; ++v38 )
    {
      if ( *v38 == 2 )
      {
        break;
      }
      ++i2;
    }
    if ( i2 >= (unsigned int)v37 )
    {
      v40 = 0LL;
    }
    else
    {
      v40 = (void (__fastcall ****)(_QWORD, __int64))((char *)v31 + 8LL * i2 - (((_BYTE)v37 + 15) & 7) + v37 + 15);
    }
    v41 = *v40;
    if ( v41 )
    {
      (**v41)(v41, 1LL);
    }
  }
  if ( (*((_BYTE *)this + 101) & 2) != 0 )
  {
    --*(_DWORD *)(*((_QWORD *)this + 2) + 1224LL);
  }
  if ( (*((_BYTE *)this + 101) & 0x10) != 0 )
  {
    --*(_DWORD *)(*((_QWORD *)this + 2) + 1232LL);
  }
  *((_BYTE *)this + 346) = 0;
  *((_QWORD *)this + 42) = &CDesktopTreeData::`vftable';
  CTreeData::~CTreeData((CVisual *)((char *)this + 336));
  v32 = (void *)*((_QWORD *)this + 38);
  if ( v32 )
  {
    std::_Deallocate<16,0>(v32, (*((_QWORD *)this + 40) - (_QWORD)v32) & 0xFFFFFFFFFFFFFFF0uLL);
    *((_QWORD *)this + 38) = 0LL;
    *((_QWORD *)this + 39) = 0LL;
    *((_QWORD *)this + 40) = 0LL;
  }
  v33 = (void *)*((_QWORD *)this + 35);
  if ( v33 )
  {
    std::_Deallocate<16,0>(v33, (*((_QWORD *)this + 37) - (_QWORD)v33) & 0xFFFFFFFFFFFFFFF0uLL);
    *((_QWORD *)this + 35) = 0LL;
    *((_QWORD *)this + 36) = 0LL;
    *((_QWORD *)this + 37) = 0LL;
  }
  v34 = (void *)*((_QWORD *)this + 29);
  if ( v34 != &CSparseAlignedStorage<8,8>::k_defaultEmptyAllocatedStorage )
  {
    operator delete(v34);
  }
  CSparseStorage::~CSparseStorage((void **)this + 28);
  v35 = *((_QWORD *)this + 10);
  if ( (v35 & 2) != 0 )
  {
    operator delete((void *)(v35 & 0xFFFFFFFFFFFFFFFCuLL));
  }
  *((_QWORD *)this + 10) = 0LL;
  *(_QWORD *)this = &CNotificationResource::`vftable';
  CResource::~CResource(this);
}
