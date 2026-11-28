/*
 * XREFs of ??_D?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18028823C
 * Callers:
 *     ??1LogMessage@@QEAA@XZ @ 0x180287FF4 (--1LogMessage@@QEAA@XZ.c)
 *     ??_E?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAAPEAXI@Z @ 0x180288284 (--_E-$basic_ostringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAAPEAXI@Z.c)
 *     _LogMessage::LogMessage_::_1_::dtor$0 @ 0x180329E24 (_LogMessage--LogMessage_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180287F40 (--1-$basic_ostringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 */

__int64 __fastcall std::ostringstream::`vbase destructor'(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 + 136;
  std::ostringstream::~ostringstream(a1 + 136);
  return std::ios::~ios<char,std::char_traits<char>>(v1);
}
