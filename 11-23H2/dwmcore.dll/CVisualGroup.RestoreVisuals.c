/*
 * XREFs of ?RestoreVisuals@CVisualGroup@@QEAAXXZ
 * Callers:
 *     ?RestoreDDAVisuals@CComposition@@QEBAXXZ
 *     ?RestoreVisuals@CMagnifierRenderTarget@@MEAAXXZ
 * Callees:
 *     ?erase@?$vector@V?$unique_ptr@VCExcludeVisualReference@@U?$default_delete@VCExcludeVisualReference@@@std@@@std@@V?$allocator@V?$unique_ptr@VCExcludeVisualReference@@U?$default_delete@VCExcludeVisualReference@@@std@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCExcludeVisualReference@@U?$default_delete@VCExcludeVisualReference@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCExcludeVisualReference@@U?$default_delete@VCExcludeVisualReference@@@std@@@std@@@std@@@std@@@2@@Z
 *     ?GetVisual@CExcludeVisualReference@@QEBAPEAVCVisual@@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CVisualGroup::RestoreVisuals(CVisualGroup *this)
{
  CExcludeVisualReference **v1; // rbx
  __int64 v3; // rcx
  CExcludeVisualReference **v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (CExcludeVisualReference **)*((_QWORD *)this + 8);
  while ( v1 != *((CExcludeVisualReference ***)this + 9) )
  {
    if ( CExcludeVisualReference::GetVisual(*v1) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
      ++v1;
    }
    else
    {
      v1 = *std::vector<std::unique_ptr<CExcludeVisualReference>>::erase((__int64)this + 64, &v4, v1);
    }
  }
}
