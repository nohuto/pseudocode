/*
 * XREFs of ?Attach@?$ComPtr@VCActionArgs@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAXPEAVCActionArgs@Actions@ApplicationModel@Windows@@@Z @ 0x18018AF7C
 * Callers:
 *     ??$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@PEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@34@AEAPEAUIActionActivationInfo@234@@Details@WRL@Microsoft@@YAJPEAPEAVCActionArgs@Actions@ApplicationModel@Windows@@$$QEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@56@AEAPEAUIActionActivationInfo@456@@Z @ 0x180186604 (--$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@PEAUHSTRING__@@AEAPEAU.c)
 *     ??$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@34@PEAUIActionActivationInfo@234@@Details@WRL@Microsoft@@YAJPEAPEAVCActionArgs@Actions@ApplicationModel@Windows@@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@56@$$QEAPEAUIActionActivationInfo@456@@Z @ 0x1801EFA28 (--$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHSTRING__@@AEAP.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::CActionArgs>::Attach(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *a1 = a2;
  return result;
}
