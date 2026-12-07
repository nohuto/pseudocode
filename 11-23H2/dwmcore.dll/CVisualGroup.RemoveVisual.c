/*
 * XREFs of ?RemoveVisual@CVisualGroup@@IEAAXPEBVCVisual@@@Z
 * Callers:
 *     ?Partition_SetExcludeFromDDA@CComposition@@AEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_PARTITION_SETEXCLUDEFROMDDA@@@Z
 *     ?Partition_SetMagnifier@CComposition@@AEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_PARTITION_SETMAGNIFIER@@@Z
 * Callees:
 *     ?erase@?$vector@V?$unique_ptr@VCExcludeVisualReference@@U?$default_delete@VCExcludeVisualReference@@@std@@@std@@V?$allocator@V?$unique_ptr@VCExcludeVisualReference@@U?$default_delete@VCExcludeVisualReference@@@std@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCExcludeVisualReference@@U?$default_delete@VCExcludeVisualReference@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCExcludeVisualReference@@U?$default_delete@VCExcludeVisualReference@@@std@@@std@@@std@@@std@@@2@@Z
 *     ?GetVisual@CExcludeVisualReference@@QEBAPEAVCVisual@@XZ
 */

void __fastcall CVisualGroup::RemoveVisual(CVisualGroup *this, const struct CVisual *a2)
{
  CExcludeVisualReference **v2; // r8
  CExcludeVisualReference *v5; // rcx
  CExcludeVisualReference **v6; // r8
  CExcludeVisualReference **v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (CExcludeVisualReference **)*((_QWORD *)this + 8);
  while ( v2 != *((CExcludeVisualReference ***)this + 9) )
  {
    if ( !CExcludeVisualReference::GetVisual(*v2) || a2 == CExcludeVisualReference::GetVisual(v5) )
    {
      v2 = *std::vector<std::unique_ptr<CExcludeVisualReference>>::erase((__int64)this + 64, &v7, v6);
    }
    else
    {
      v2 = v6 + 1;
    }
  }
}
