/*
 * XREFs of ?ClearShadows@CProjectedShadowScene@@AEAAX_N@Z
 * Callers:
 *     ??1CProjectedShadowScene@@UEAA@XZ
 *     ?ClearCasters@CProjectedShadowScene@@AEAAXXZ
 *     ?ClearReceivers@CProjectedShadowScene@@AEAAXXZ
 *     ?PrepareShadows@CProjectedShadowScene@@AEAAJPEAVCDrawingContext@@PEAVCProjectedShadowReceiver@@@Z
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@PEAVCProjectedShadowCaster@@V?$com_ptr_t@VCProjectedShadow@@Uerr_returncode_policy@wil@@@wil@@U?$less@PEAVCProjectedShadowCaster@@@std@@V?$allocator@U?$pair@QEAVCProjectedShadowCaster@@V?$com_ptr_t@VCProjectedShadow@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@QEAAXXZ
 *     ?RequestRedrawAll@CProjectedShadowScene@@QEAAXXZ
 */

void __fastcall CProjectedShadowScene::ClearShadows(CProjectedShadowScene *this, char a2)
{
  _QWORD *v3; // rdi
  _QWORD *i; // rbx

  if ( !a2 )
  {
    CProjectedShadowScene::RequestRedrawAll(this);
  }
  v3 = (_QWORD *)*((_QWORD *)this + 10);
  for ( i = (_QWORD *)*v3; i != v3; i = (_QWORD *)*i )
  {
    std::_Tree<std::_Tmap_traits<CProjectedShadowCaster *,wil::com_ptr_t<CProjectedShadow,wil::err_returncode_policy>,std::less<CProjectedShadowCaster *>,std::allocator<std::pair<CProjectedShadowCaster * const,wil::com_ptr_t<CProjectedShadow,wil::err_returncode_policy>>>,0>>::clear(i + 3);
  }
}
