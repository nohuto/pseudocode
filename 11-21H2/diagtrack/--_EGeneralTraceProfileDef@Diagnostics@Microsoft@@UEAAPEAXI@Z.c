/*
 * XREFs of ??_EGeneralTraceProfileDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180167140
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

char **__fastcall Microsoft::Diagnostics::GeneralTraceProfileDef::`vector deleting destructor'(char **this, char a2)
{
  *this = (char *)&Microsoft::Diagnostics::ITraceProfileDef::`vftable';
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(this + 4);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x40uLL);
  return this;
}
