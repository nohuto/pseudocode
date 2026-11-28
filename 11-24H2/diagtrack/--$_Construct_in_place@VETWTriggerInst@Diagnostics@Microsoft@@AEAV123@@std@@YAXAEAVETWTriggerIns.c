/*
 * XREFs of ??$_Construct_in_place@VETWTriggerInst@Diagnostics@Microsoft@@AEAV123@@std@@YAXAEAVETWTriggerInst@Diagnostics@Microsoft@@0@Z @ 0x1802BC840
 * Callers:
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@AEAV123@@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@AEAVETWTriggerInst@Diagnostics@Microsoft@@@Z @ 0x1802BCC84 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@AEAV123@@std@@YA-AV-$shared_ptr@VETWTrigge.c)
 * Callees:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800B1578 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800B1D4C (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::_Construct_in_place<Microsoft::Diagnostics::ETWTriggerInst,Microsoft::Diagnostics::ETWTriggerInst &>(
        __int64 a1,
        __int64 a2)
{
  char v4; // cl
  char result; // al

  Microsoft::Diagnostics::ITriggerInst::ITriggerInst(
    (Microsoft::Diagnostics::ITriggerInst *)a1,
    (const struct Microsoft::Diagnostics::ITriggerInst *)a2);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ETWTriggerInst::`vftable';
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
    (Microsoft::Diagnostics::ETWTriggerDef *)(a1 + 928),
    (const struct Microsoft::Diagnostics::ETWTriggerDef *)(a2 + 928));
  v4 = *(_BYTE *)(a1 + 1064) ^ (*(_BYTE *)(a2 + 1064) ^ *(_BYTE *)(a1 + 1064)) & 1;
  *(_BYTE *)(a1 + 1064) = v4;
  *(_BYTE *)(a1 + 1064) = v4 ^ (*(_BYTE *)(a2 + 1064) ^ v4) & 2;
  *(_QWORD *)(a1 + 1072) = *(_QWORD *)(a2 + 1072);
  result = *(_BYTE *)(a2 + 1080);
  *(_BYTE *)(a1 + 1080) = result;
  return result;
}
