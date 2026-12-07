/*
 * XREFs of ?SetCastingVisual@CProjectedShadowCaster@@QEAAXPEAVCVisual@@@Z
 * Callers:
 *     ??1CProjectedShadowCaster@@MEAA@XZ
 *     ?ProcessSetCastingVisual@CProjectedShadowCaster@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PROJECTEDSHADOWCASTER_SETCASTINGVISUAL@@@Z
 * Callees:
 *     ?AddProjectedShadowCaster@CVisual@@QEAAXPEAVCProjectedShadowCaster@@@Z
 *     ?clear@?$_Tree@V?$_Tmap_traits@PEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@U?$less@PEBVCVisualTree@@@std@@V?$allocator@U?$pair@QEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@@std@@@5@$0A@@std@@@std@@QEAAXXZ
 *     ?DiscardCachesForCaster@CProjectedShadowScene@@QEAAXPEAVCProjectedShadowCaster@@@Z
 *     ?GetProjectedShadowCasters@CVisual@@QEBAPEAV?$vector@PEAVCProjectedShadowCaster@@V?$allocator@PEAVCProjectedShadowCaster@@@std@@@std@@XZ
 *     ?InvalidateMaskContent@CProjectedShadowCaster@@QEAAXXZ
 *     ?RemoveProjectedShadowCasterVisual@CComposition@@QEAAXPEAVCVisual@@@Z
 *     memmove_0
 */

void __fastcall CProjectedShadowCaster::SetCastingVisual(CProjectedShadowCaster *this, struct CVisual *a2)
{
  CProjectedShadowScene **v4; // rbp
  CProjectedShadowScene **i; // rdi
  __int64 v6; // rdi
  __int64 ProjectedShadowCasters; // r14
  _BYTE *v8; // r8
  CProjectedShadowCaster **v9; // rcx
  _BYTE *v10; // rdx

  if ( a2 != *((struct CVisual **)this + 8) )
  {
    if ( *((_QWORD *)this + 8) )
    {
      CProjectedShadowCaster::InvalidateMaskContent(this);
      v4 = (CProjectedShadowScene **)*((_QWORD *)this + 13);
      for ( i = (CProjectedShadowScene **)*((_QWORD *)this + 12); i != v4; ++i )
      {
        CProjectedShadowScene::DiscardCachesForCaster(*i, this);
      }
      std::_Tree<std::_Tmap_traits<CVisualTree const *,CProjectedShadowCaster::VisualPropertyData,std::less<CVisualTree const *>,std::allocator<std::pair<CVisualTree const * const,CProjectedShadowCaster::VisualPropertyData>>,0>>::clear((_QWORD *)this + 10);
      v6 = *((_QWORD *)this + 8);
      if ( (**(_DWORD **)(v6 + 232) & 0x40000) != 0 )
      {
        ProjectedShadowCasters = CVisual::GetProjectedShadowCasters(*((_QWORD *)this + 8));
        v8 = *(_BYTE **)(ProjectedShadowCasters + 8);
        v9 = *(CProjectedShadowCaster ***)ProjectedShadowCasters;
        if ( *(_BYTE **)ProjectedShadowCasters != v8 )
        {
          while ( 1 )
          {
            v10 = v9 + 1;
            if ( *v9 == this )
            {
              break;
            }
            ++v9;
            if ( v10 == v8 )
            {
              goto LABEL_3;
            }
          }
          memmove_0(v9, v10, v8 - v10);
          *(_QWORD *)(ProjectedShadowCasters + 8) -= 8LL;
          if ( ((*(_QWORD *)(ProjectedShadowCasters + 8) - *(_QWORD *)ProjectedShadowCasters) & 0xFFFFFFFFFFFFFFF8uLL) == 0 )
          {
            CComposition::RemoveProjectedShadowCasterVisual(*(CComposition **)(v6 + 16), (struct CVisual *)v6);
          }
        }
      }
    }
LABEL_3:
    *((_QWORD *)this + 8) = a2;
    if ( a2 )
    {
      CVisual::AddProjectedShadowCaster(a2, this);
      CProjectedShadowCaster::InvalidateMaskContent(this);
    }
  }
}
