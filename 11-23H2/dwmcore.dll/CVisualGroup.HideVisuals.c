/*
 * XREFs of ?HideVisuals@CVisualGroup@@QEAAXXZ
 * Callers:
 *     ?HideDDAVisuals@CComposition@@QEBAXXZ
 *     ?HideVisuals@CMagnifierRenderTarget@@MEAAXXZ
 * Callees:
 *     ?erase@?$vector@V?$unique_ptr@VCExcludeVisualReference@@U?$default_delete@VCExcludeVisualReference@@@std@@@std@@V?$allocator@V?$unique_ptr@VCExcludeVisualReference@@U?$default_delete@VCExcludeVisualReference@@@std@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCExcludeVisualReference@@U?$default_delete@VCExcludeVisualReference@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCExcludeVisualReference@@U?$default_delete@VCExcludeVisualReference@@@std@@@std@@@std@@@std@@@2@@Z
 *     ?GetVisual@CExcludeVisualReference@@QEBAPEAVCVisual@@XZ
 *     ?Hide@CExcludeVisualReference@@QEAAXXZ
 */

void __fastcall CVisualGroup::HideVisuals(CVisualGroup *this)
{
  CExcludeVisualReference **v1; // r9
  CExcludeVisualReference *v3; // rcx
  CExcludeVisualReference **v4; // r9
  __int64 v5; // r9
  CExcludeVisualReference **v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = (CExcludeVisualReference **)*((_QWORD *)this + 8);
  while ( v1 != *((CExcludeVisualReference ***)this + 9) )
  {
    if ( CExcludeVisualReference::GetVisual(*v1) )
    {
      CExcludeVisualReference::Hide(v3);
      v1 = (CExcludeVisualReference **)(v5 + 8);
    }
    else
    {
      v1 = *std::vector<std::unique_ptr<CExcludeVisualReference>>::erase((__int64)this + 64, &v6, v4);
    }
  }
}
