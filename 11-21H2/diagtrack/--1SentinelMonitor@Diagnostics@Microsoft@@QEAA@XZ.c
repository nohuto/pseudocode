/*
 * XREFs of ??1SentinelMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802C3FB8
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VSentinelMonitor@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1802C2140 (-_Destroy@-$_Ref_count_obj2@VSentinelMonitor@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?Save@SentinelMonitor@Diagnostics@Microsoft@@EEBAXXZ @ 0x1801656E0 (-Save@SentinelMonitor@Diagnostics@Microsoft@@EEBAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::SentinelMonitor::~SentinelMonitor(
        Microsoft::Diagnostics::SentinelMonitor *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::SentinelMonitor::`vftable';
  Microsoft::Diagnostics::SentinelMonitor::Save(this);
  Microsoft::Diagnostics::EventMonitor::~EventMonitor(this);
}
