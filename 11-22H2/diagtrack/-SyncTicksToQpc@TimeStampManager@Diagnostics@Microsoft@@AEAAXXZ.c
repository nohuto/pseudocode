/*
 * XREFs of ?SyncTicksToQpc@TimeStampManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180147420
 * Callers:
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180199E00 (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ConvertQpcToTicks@TimeStampManager@Diagnostics@Microsoft@@QEAA_J_J@Z @ 0x1801EE744 (-ConvertQpcToTicks@TimeStampManager@Diagnostics@Microsoft@@QEAA_J_J@Z.c)
 * Callees:
 *     ?QueryRawQpc@Time@Utils@Diagnostics@Microsoft@@SA_JXZ @ 0x180147450 (-QueryRawQpc@Time@Utils@Diagnostics@Microsoft@@SA_JXZ.c)
 */

void __fastcall Microsoft::Diagnostics::TimeStampManager::SyncTicksToQpc(
        Microsoft::Diagnostics::TimeStampManager *this)
{
  *((_QWORD *)this + 13) = Microsoft::Diagnostics::Utils::Time::QueryRawQpc();
  *((_QWORD *)this + 14) = GetTickCount64();
}
