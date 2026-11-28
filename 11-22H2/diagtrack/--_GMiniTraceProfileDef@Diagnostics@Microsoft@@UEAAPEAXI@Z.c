/*
 * XREFs of ??_GMiniTraceProfileDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18023ED30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

char **__fastcall Microsoft::Diagnostics::MiniTraceProfileDef::`scalar deleting destructor'(char **this, char a2)
{
  *this = (char *)&Microsoft::Diagnostics::ITraceProfileDef::`vftable';
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(this + 4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
