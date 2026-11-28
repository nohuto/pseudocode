/*
 * XREFs of ??1SentinelMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180304F34
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VSentinelMonitor@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180302D90 (-_Destroy@-$_Ref_count_obj2@VSentinelMonitor@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?Save@SentinelMonitor@Diagnostics@Microsoft@@EEBAXXZ @ 0x1800C3E70 (-Save@SentinelMonitor@Diagnostics@Microsoft@@EEBAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::SentinelMonitor::~SentinelMonitor(
        Microsoft::Diagnostics::SentinelMonitor *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::SentinelMonitor::`vftable';
  Microsoft::Diagnostics::SentinelMonitor::Save(this);
  Microsoft::Diagnostics::EventMonitor::~EventMonitor(this);
}
