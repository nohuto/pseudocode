/*
 * XREFs of ??$_Construct_in_place@UMatchedTrigger@Diagnostics@Microsoft@@U123@@std@@YAXAEAUMatchedTrigger@Diagnostics@Microsoft@@$$QEAU123@@Z @ 0x180275DA4
 * Callers:
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@@Z @ 0x18007F528 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBVTransitionD.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::MatchedTrigger,Microsoft::Diagnostics::MatchedTrigger>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_BYTE *)(a1 + 16) = *(_BYTE *)(a2 + 16);
  result = *(unsigned int *)(a2 + 20);
  *(_DWORD *)(a1 + 20) = result;
  return result;
}
