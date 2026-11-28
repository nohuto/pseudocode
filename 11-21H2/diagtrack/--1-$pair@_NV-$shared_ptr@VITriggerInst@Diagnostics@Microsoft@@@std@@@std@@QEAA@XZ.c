/*
 * XREFs of ??1?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18013322C
 * Callers:
 *     _Microsoft::Diagnostics::TransitionDef::IsSatisfied_::_1_::dtor$5 @ 0x18030C710 (_Microsoft--Diagnostics--TransitionDef--IsSatisfied_--_1_--dtor$5.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::~pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 16);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
