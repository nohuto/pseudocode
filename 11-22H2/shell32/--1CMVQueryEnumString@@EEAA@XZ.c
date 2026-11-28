/*
 * XREFs of ??1CMVQueryEnumString@@EEAA@XZ @ 0x18041BAE0
 * Callers:
 *     ??_GCMVQueryEnumString@@EEAAPEAXI@Z @ 0x18041BC20 (--_GCMVQueryEnumString@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z @ 0x1800E2560 (--$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z.c)
 *     ??$SafeRelease@UIEnumIDList@@@@YAXPEAPEAUIEnumIDList@@@Z @ 0x18041B4FC (--$SafeRelease@UIEnumIDList@@@@YAXPEAPEAUIEnumIDList@@@Z.c)
 */

void __fastcall CMVQueryEnumString::~CMVQueryEnumString(CMVQueryEnumString *this)
{
  *(_QWORD *)this = &CMVQueryEnumString::`vftable';
  SafeRelease<IShellFolder>((__int64 *)this + 5);
  SafeRelease<IEnumIDList>((__int64 *)this + 6);
  *(_QWORD *)this = &CEnumAny<IEnumMCString,tagMCSTRING>::`vftable';
}
