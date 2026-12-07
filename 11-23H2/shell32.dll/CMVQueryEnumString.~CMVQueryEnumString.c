/*
 * XREFs of ??1CMVQueryEnumString@@EEAA@XZ
 * Callers:
 *     ??_GCMVQueryEnumString@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIEnumIDList@@@@YAXPEAPEAUIEnumIDList@@@Z
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z
 */

void __fastcall CMVQueryEnumString::~CMVQueryEnumString(CMVQueryEnumString *this)
{
  *(_QWORD *)this = &CMVQueryEnumString::`vftable';
  SafeRelease<IShellFolder>((__int64 *)this + 5);
  SafeRelease<IEnumIDList>((__int64 *)this + 6);
  *(_QWORD *)this = &CEnumAny<IEnumMCString,tagMCSTRING>::`vftable';
}
