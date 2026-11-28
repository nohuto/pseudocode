/*
 * XREFs of ??$GenerateUniformDistributionRandomIntInRange@H@Os@Utils@Diagnostics@Microsoft@@SAHHH@Z @ 0x1801D746C
 * Callers:
 *     ?GenerateEpochStrings@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z @ 0x1801D9AB0 (-GenerateEpochStrings@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z.c)
 * Callees:
 *     ??$_Eval@Vrandom_device@std@@@?$uniform_int@H@std@@AEBAHAEAVrandom_device@1@HH@Z @ 0x1801D7880 (--$_Eval@Vrandom_device@std@@@-$uniform_int@H@std@@AEBAHAEAVrandom_device@1@HH@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<int>(
        __int64 a1,
        __int64 a2)
{
  return std::uniform_int<int>::_Eval<std::random_device>(a1, a2, 0LL, 9999LL);
}
