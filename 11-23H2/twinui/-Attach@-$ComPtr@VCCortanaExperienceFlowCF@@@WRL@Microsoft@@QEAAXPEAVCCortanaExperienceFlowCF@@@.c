/*
 * XREFs of ?Attach@?$ComPtr@VCCortanaExperienceFlowCF@@@WRL@Microsoft@@QEAAXPEAVCCortanaExperienceFlowCF@@@Z @ 0x18035DE90
 * Callers:
 *     ??$MakeAndInitialize@VCCortanaExperienceFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18035DC70 (--$MakeAndInitialize@VCCortanaExperienceFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 *     ??$MakeAndInitialize@VCCortanaExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCCortanaExperienceFlowCF@@@Z @ 0x18035DD20 (--$MakeAndInitialize@VCCortanaExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCCortana.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CCortanaExperienceFlowCF>::Attach(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *a1 = a2;
  return result;
}
