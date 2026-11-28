/*
 * XREFs of ?PopulateProcessorModeAllowed@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D94FC
 * Callers:
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D78C0 (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _lambda_607ac609a518c2e419c99cab2b173b52_::operator() @ 0x1801D7DF4 (_lambda_607ac609a518c2e419c99cab2b173b52_--operator().c)
 *     TelIsProcessorModeAllowed @ 0x180287658 (TelIsProcessorModeAllowed.c)
 */

void __fastcall Microsoft::Diagnostics::EnterpriseData::PopulateProcessorModeAllowed(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  *((_BYTE *)this + 856) = (unsigned int)TelIsProcessorModeAllowed(this) == 1;
  lambda_607ac609a518c2e419c99cab2b173b52_::operator()();
}
