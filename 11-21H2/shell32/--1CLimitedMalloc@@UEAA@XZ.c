/*
 * XREFs of ??1CLimitedMalloc@@UEAA@XZ @ 0x180576BA0
 * Callers:
 *     ??_ECLimitedMalloc@@UEAAPEAXI@Z @ 0x180576CF0 (--_ECLimitedMalloc@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIMalloc@@@@YAXPEAPEAUIMalloc@@@Z @ 0x18043D46C (--$SafeRelease@UIMalloc@@@@YAXPEAPEAUIMalloc@@@Z.c)
 */

void __fastcall CLimitedMalloc::~CLimitedMalloc(CLimitedMalloc *this)
{
  *(_QWORD *)this = &CLimitedMalloc::`vftable';
  SafeRelease<IMalloc>((__int64 *)this + 2);
  *(_QWORD *)this = &CTRefBase<CLimitedMalloc,IMalloc,CTRefBase_NoModuleLifetimePolicy>::`vftable';
}
