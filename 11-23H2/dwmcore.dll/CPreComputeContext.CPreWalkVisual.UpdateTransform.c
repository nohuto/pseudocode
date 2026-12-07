/*
 * XREFs of ?UpdateTransform@CPreWalkVisual@CPreComputeContext@@QEAAXPEBVCVisualTree@@@Z
 * Callers:
 *     ?CleanTrees@CComposition@@IEAAJXZ
 * Callees:
 *     ?CalcTransform@CPreWalkVisual@CPreComputeContext@@IEAAXPEBVCVisualTree@@_K@Z
 *     ?DirtyProjectedShadowCasters@CVisual@@QEAAXXZ
 *     ?GetProjectedShadowCasters@CVisual@@QEBAPEAV?$vector@PEAVCProjectedShadowCaster@@V?$allocator@PEAVCProjectedShadowCaster@@@std@@@std@@XZ
 *     ?GetTreeDataListHead@CVisual@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?IssueLightChangedNotification@CCompositionLight@@QEAAXXZ
 *     ?UpdateVisualProperty@CProjectedShadowCaster@@QEAAXPEBVCVisualTree@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CPreComputeContext::CPreWalkVisual::UpdateTransform(
        const struct CVisual **this,
        const struct CVisualTree *a2)
{
  unsigned __int64 v2; // r8
  CVisual *v5; // rbp
  _LIST_ENTRY **p_Blink; // rdi
  struct CComposition *v7; // rax
  unsigned int v8; // ecx
  __int64 v9; // rdi
  __int64 v10; // rbp
  CCompositionLight *v11; // r14
  struct _LIST_ENTRY *TreeDataListHead; // rax
  _LIST_ENTRY *i; // rcx
  __int64 ProjectedShadowCasters; // rax
  CProjectedShadowCaster **v15; // rdi
  CProjectedShadowCaster **j; // rbx

  v2 = 0LL;
  if ( g_pComposition )
  {
    v2 = *((_QWORD *)g_pComposition + 62);
  }
  CPreComputeContext::CPreWalkVisual::CalcTransform(this, a2, v2);
  if ( *((_WORD *)this + 4) )
  {
    v5 = *this;
    p_Blink = 0LL;
    if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)a2 + 184LL))(a2) )
    {
      p_Blink = (_LIST_ENTRY **)((char *)v5 + 336);
    }
    else
    {
      TreeDataListHead = CVisual::GetTreeDataListHead(v5);
      if ( TreeDataListHead )
      {
        for ( i = TreeDataListHead->Flink; i != TreeDataListHead; i = i->Flink )
        {
          if ( (const struct CVisualTree *)i[2].Flink == a2 )
          {
            p_Blink = &i[-23].Blink;
            break;
          }
        }
      }
    }
    if ( p_Blink[31] != p_Blink[33][1].Flink[31].Flink )
    {
      goto LABEL_7;
    }
    if ( *((_BYTE *)this + 8) )
    {
      v7 = g_pComposition;
      v8 = *((_DWORD *)g_pComposition + 268);
      if ( v8 )
      {
        v9 = 0LL;
        v10 = v8;
        while ( 1 )
        {
          v11 = *(CCompositionLight **)(v9 + *((_QWORD *)v7 + 131));
          if ( (const struct CVisual *)(*(__int64 (__fastcall **)(CCompositionLight *))(*(_QWORD *)v11 + 200LL))(v11) == *this )
          {
            CCompositionLight::IssueLightChangedNotification(v11);
          }
          v9 += 8LL;
          if ( !--v10 )
          {
            break;
          }
          v7 = g_pComposition;
        }
      }
    }
    if ( *((_BYTE *)this + 9) )
    {
      CVisual::DirtyProjectedShadowCasters(*this);
LABEL_7:
      if ( *((_BYTE *)this + 9) )
      {
        ProjectedShadowCasters = CVisual::GetProjectedShadowCasters((__int64)*this);
        v15 = *(CProjectedShadowCaster ***)(ProjectedShadowCasters + 8);
        for ( j = *(CProjectedShadowCaster ***)ProjectedShadowCasters; j != v15; ++j )
        {
          CProjectedShadowCaster::UpdateVisualProperty(*j, a2);
        }
      }
    }
  }
}
