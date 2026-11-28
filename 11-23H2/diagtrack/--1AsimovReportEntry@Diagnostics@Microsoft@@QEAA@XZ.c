/*
 * XREFs of ??1AsimovReportEntry@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802EA3B4
 * Callers:
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1802EB22C (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovReportEntry::~AsimovReportEntry(char **this)
{
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(this + 12);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(this + 7);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(this);
}
