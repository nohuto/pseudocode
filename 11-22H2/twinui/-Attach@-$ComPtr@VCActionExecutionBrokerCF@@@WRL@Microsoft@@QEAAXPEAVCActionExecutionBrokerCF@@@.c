/*
 * XREFs of ?Attach@?$ComPtr@VCActionExecutionBrokerCF@@@WRL@Microsoft@@QEAAXPEAVCActionExecutionBrokerCF@@@Z @ 0x180151514
 * Callers:
 *     ??$MakeAndInitialize@VCActionExecutionBrokerCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180150744 (--$MakeAndInitialize@VCActionExecutionBrokerCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 *     ??$MakeAndInitialize@VCActionExecutionBrokerCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActionExecutionBrokerCF@@@Z @ 0x1801507F4 (--$MakeAndInitialize@VCActionExecutionBrokerCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActionE.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CActionExecutionBrokerCF>::Attach(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *a1 = a2;
  return result;
}
