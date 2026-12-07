/*
 * XREFs of ??1CLimitedMalloc@@UEAA@XZ
 * Callers:
 *     ??_ECLimitedMalloc@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIMalloc@@@@YAXPEAPEAUIMalloc@@@Z
 */

void __fastcall CLimitedMalloc::~CLimitedMalloc(CLimitedMalloc *this)
{
  *(_QWORD *)this = &CLimitedMalloc::`vftable';
  SafeRelease<IMalloc>((__int64 *)this + 2);
  *(_QWORD *)this = &CTRefBase<CLimitedMalloc,IMalloc,CTRefBase_NoModuleLifetimePolicy>::`vftable';
}
