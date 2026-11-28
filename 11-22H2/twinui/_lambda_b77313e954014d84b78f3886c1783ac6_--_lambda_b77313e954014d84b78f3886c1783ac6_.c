/*
 * XREFs of _lambda_b77313e954014d84b78f3886c1783ac6_::_lambda_b77313e954014d84b78f3886c1783ac6_ @ 0x1800BC4C8
 * Callers:
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x180252A5C (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV012@@Z @ 0x180165ACC (--0WeakRef@WRL@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0CopyableHString@ExperienceManagerUtils@@QEAA@AEBV01@@Z @ 0x180250AFC (--0CopyableHString@ExperienceManagerUtils@@QEAA@AEBV01@@Z.c)
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1802522B0 (--0-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_Tl_ea_1802522B0.c)
 */

_QWORD *__fastcall lambda_b77313e954014d84b78f3886c1783ac6_::_lambda_b77313e954014d84b78f3886c1783ac6_(
        _QWORD *a1,
        const struct Microsoft::WRL::WeakRef *a2,
        __int64 a3,
        const struct ExperienceManagerUtils::CopyableHString *a4,
        __int64 a5)
{
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)a1, a2);
  a1[1] = a3;
  ExperienceManagerUtils::CopyableHString::CopyableHString((ExperienceManagerUtils::CopyableHString *)(a1 + 2), a4);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    a1 + 4,
    a5);
  a1[4] = &SingleViewExperienceTelemetry::Launch::`vftable';
  return a1;
}
