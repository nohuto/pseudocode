/*
 * XREFs of ??1CBrushRenderingGraph@@MEAA@XZ
 * Callers:
 *     ??1CExternalEffectGraph@@MEAA@XZ
 *     ??_GCBrushRenderingGraph@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??_GCRenderingTechnique@@QEAAPEAXI@Z
 *     ??_GCShaderCache@@QEAAPEAXI@Z
 */

void __fastcall CBrushRenderingGraph::~CBrushRenderingGraph(CBrushRenderingGraph *this)
{
  bool v1; // zf
  __int64 i; // rdi
  CRenderingTechnique *v4; // rcx
  CShaderCache *v5; // rcx

  v1 = *((_BYTE *)this + 199) == 0;
  *(_QWORD *)this = &CBrushRenderingGraph::`vftable';
  if ( !v1 )
  {
    v5 = (CShaderCache *)*((_QWORD *)this + 23);
    if ( v5 )
    {
      CShaderCache::`scalar deleting destructor'(v5);
    }
  }
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 42); i = (unsigned int)(i + 1) )
  {
    v4 = *(CRenderingTechnique **)(*((_QWORD *)this + 18) + 8 * i);
    if ( v4 )
    {
      CRenderingTechnique::`scalar deleting destructor'(v4);
    }
  }
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this + 144);
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this + 16);
}
