/*
 * XREFs of ??1?$unique_ptr@VIEventStore@Diagnostics@Microsoft@@U?$default_delete@VIEventStore@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802BC134
 * Callers:
 *     ??1Tenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802BC1FC (--1Tenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??R?$default_delete@VIEventStore@Diagnostics@Microsoft@@@std@@QEBAXPEAVIEventStore@Diagnostics@Microsoft@@@Z @ 0x1802BC360 (--R-$default_delete@VIEventStore@Diagnostics@Microsoft@@@std@@QEBAXPEAVIEventStore@Diagnostics@M.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::IEventStore>::~unique_ptr<Microsoft::Diagnostics::IEventStore>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::IEventStore>::operator()();
  return result;
}
