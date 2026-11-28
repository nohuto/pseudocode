/*
 * XREFs of ??1?$unique_ptr@UAbnormalShutdownData@@U?$default_delete@UAbnormalShutdownData@@@std@@@std@@QEAA@XZ @ 0x180165850
 * Callers:
 *     ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x18017C688 (-PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     _Microsoft::Diagnostics::OsEvents::PerformAbnormalShutdownCheck_::_1_::dtor$0 @ 0x18035448B (_Microsoft--Diagnostics--OsEvents--PerformAbnormalShutdownCheck_--_1_--dtor$0.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>(__int64 *a1)
{
  __int64 v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(v1 + 288));
    operator delete((void *)v1, 0x148uLL);
  }
}
