/*
 * XREFs of ??1?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801686EC
 * Callers:
 *     _Microsoft::Diagnostics::SentinelMonitor::LogMonitor_::_1_::dtor$1 @ 0x18031790C (_Microsoft--Diagnostics--SentinelMonitor--LogMonitor_--_1_--dtor$1.c)
 *     __lambda_5b008041e68eb2cbbbebbe830c04cc29_::operator()_::_1_::dtor$0 @ 0x180317B29 (__lambda_5b008041e68eb2cbbbebbe830c04cc29_--operator()_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventMonitor::LogMonitor_::_1_::dtor$1 @ 0x18032CB53 (_Microsoft--Diagnostics--EventMonitor--LogMonitor_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>::~unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::AsimovSyntheticEvent>::operator()(a1, *a1);
  return result;
}
