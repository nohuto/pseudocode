/*
 * XREFs of ??1CLimitedMalloc@@UEAA@XZ @ 0x1806249E0
 * Callers:
 *     ??_ECLimitedMalloc@@UEAAPEAXI@Z @ 0x180624B30 (--_ECLimitedMalloc@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIMalloc@@@@YAXPEAPEAUIMalloc@@@Z @ 0x1804C39CC (--$SafeRelease@UIMalloc@@@@YAXPEAPEAUIMalloc@@@Z.c)
 */

void __fastcall CLimitedMalloc::~CLimitedMalloc(CLimitedMalloc *this)
{
  *(_QWORD *)this = &CLimitedMalloc::`vftable';
  SafeRelease<IMalloc>((__int64 *)this + 2);
  *(_QWORD *)this = &CTRefBase<CLimitedMalloc,IMalloc,CTRefBase_NoModuleLifetimePolicy>::`vftable';
}
