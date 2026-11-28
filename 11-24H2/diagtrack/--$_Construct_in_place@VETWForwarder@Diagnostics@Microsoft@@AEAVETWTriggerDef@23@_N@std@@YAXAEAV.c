/*
 * XREFs of ??$_Construct_in_place@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@_N@std@@YAXAEAVETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@$$QEA_N@Z @ 0x18026CE84
 * Callers:
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@_N@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAVETWTriggerDef@Diagnostics@Microsoft@@$$QEA_N@Z @ 0x18026E57C (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@_N@std@@YA-AV-$shared_p.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::ETWForwarder *__fastcall std::_Construct_in_place<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWTriggerDef &,bool>(
        Microsoft::Diagnostics::ETWForwarder *a1,
        const struct Microsoft::Diagnostics::ETWTriggerDef *a2,
        char *a3)
{
  return Microsoft::Diagnostics::ETWForwarder::ETWForwarder(a1, a2, *a3);
}
