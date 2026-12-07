/*
 * XREFs of ?AddProjectedShadowCaster@CVisual@@QEAAXPEAVCProjectedShadowCaster@@@Z
 * Callers:
 *     ?SetCastingVisual@CProjectedShadowCaster@@QEAAXPEAVCVisual@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAVCProjectedShadowCaster@@@?$vector@PEAVCProjectedShadowCaster@@V?$allocator@PEAVCProjectedShadowCaster@@@std@@@std@@QEAAPEAPEAVCProjectedShadowCaster@@QEAPEAV2@AEBQEAV2@@Z
 *     ??2@YAPEAX_K@Z
 *     ?AddProjectedShadowCasterVisual@CComposition@@QEAAXPEAVCVisual@@@Z
 *     ?GetProjectedShadowCasters@CVisual@@QEBAPEAV?$vector@PEAVCProjectedShadowCaster@@V?$allocator@PEAVCProjectedShadowCaster@@@std@@@std@@XZ
 *     ?SetProjectedShadowCasters@CVisual@@QEAAXPEAV?$vector@PEAVCProjectedShadowCaster@@V?$allocator@PEAVCProjectedShadowCaster@@@std@@@std@@@Z
 */

void __fastcall CVisual::AddProjectedShadowCaster(CVisual *this, struct CProjectedShadowCaster *a2)
{
  _QWORD *v4; // rax
  __int64 ProjectedShadowCasters; // rax
  _QWORD *v6; // rdi
  _BYTE *v7; // rdx
  struct CProjectedShadowCaster *v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  if ( (**((_DWORD **)this + 29) & 0x40000) == 0 )
  {
    v4 = operator new(0x18uLL);
    if ( v4 )
    {
      *v4 = 0LL;
      v4[1] = 0LL;
      v4[2] = 0LL;
    }
    else
    {
      v4 = 0LL;
    }
    CVisual::SetProjectedShadowCasters((__int64)this, (__int64)v4);
  }
  ProjectedShadowCasters = CVisual::GetProjectedShadowCasters((__int64)this);
  v6 = (_QWORD *)ProjectedShadowCasters;
  v7 = *(_BYTE **)(ProjectedShadowCasters + 8);
  if ( v7 == *(_BYTE **)(ProjectedShadowCasters + 16) )
  {
    std::vector<CProjectedShadowCaster *>::_Emplace_reallocate<CProjectedShadowCaster * const &>(
      (const void **)ProjectedShadowCasters,
      v7,
      &v8);
  }
  else
  {
    *(_QWORD *)v7 = a2;
    *(_QWORD *)(ProjectedShadowCasters + 8) += 8LL;
  }
  if ( ((v6[1] - *v6) & 0xFFFFFFFFFFFFFFF8uLL) == 8 )
  {
    CComposition::AddProjectedShadowCasterVisual(*((CComposition **)this + 2), this);
  }
}
