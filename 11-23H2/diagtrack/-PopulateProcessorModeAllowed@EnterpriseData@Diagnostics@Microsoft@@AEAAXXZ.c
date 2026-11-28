/*
 * XREFs of ?PopulateProcessorModeAllowed@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E4A14
 * Callers:
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E2E20 (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _lambda_64fdfb4ef72ba3ea799b2911c8e5e280_::operator() @ 0x1801E335C (_lambda_64fdfb4ef72ba3ea799b2911c8e5e280_--operator().c)
 */

void __fastcall Microsoft::Diagnostics::EnterpriseData::PopulateProcessorModeAllowed(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  *((_BYTE *)this + 856) = (unsigned int)TelIsProcessorModeAllowed(this) == 1;
  lambda_64fdfb4ef72ba3ea799b2911c8e5e280_::operator()();
}
