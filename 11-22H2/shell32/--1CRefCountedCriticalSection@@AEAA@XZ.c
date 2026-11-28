/*
 * XREFs of ??1CRefCountedCriticalSection@@AEAA@XZ @ 0x180357178
 * Callers:
 *     ?Release@CRefCountedCriticalSection@@UEAAKXZ @ 0x180358920 (-Release@CRefCountedCriticalSection@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CRefCountedCriticalSection::~CRefCountedCriticalSection(CRefCountedCriticalSection *this)
{
  *(_QWORD *)this = &CRefCountedCriticalSection::`vftable'{for `ICriticalSection'};
  *((_QWORD *)this + 1) = &CRefCountedCriticalSection::`vftable'{for `IAgileObject'};
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  SafeRelease<IUnknown>((__int64 *)this + 8);
}
