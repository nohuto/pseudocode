/*
 * XREFs of ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QEAA@XZ @ 0x1802F4278
 * Callers:
 *     ??1?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@QEAA@XZ @ 0x1802F4228 (--1-$pair@$$CBU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@U-$pa.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::ReceiveSetting_::_1_::dtor$14 @ 0x18036A5A0 (_Microsoft--Diagnostics--EventTranscriptManager--ReceiveSetting_--_1_--dtor$14.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 */

void __fastcall std::pair<std::string,std::string>::~pair<std::string,std::string>(char **a1)
{
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(a1 + 4);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(a1);
}
