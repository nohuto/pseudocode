/*
 * XREFs of ??1CExtractConstIcon@@AEAA@XZ @ 0x18064080C
 * Callers:
 *     ?Release@CExtractConstIcon@@UEAAKXZ @ 0x1801DB190 (-Release@CExtractConstIcon@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CExtractConstIcon::~CExtractConstIcon(_RTL_CRITICAL_SECTION *this)
{
  this->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&CExtractConstIcon::`vftable'{for `IExtractIconW'};
  *(_QWORD *)&this->LockCount = &CExtractConstIcon::`vftable'{for `IInitializeWithItem'};
  this->OwningThread = &CExtractConstIcon::`vftable'{for `IPersistPropertyBag'};
  this->LockSemaphore = &CExtractConstIcon::`vftable'{for `IPersistIDList'};
  this->SpinCount = (ULONG_PTR)&CExtractConstIcon::`vftable'{for `IOplockConsumer'};
  this[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&CExtractConstIcon::`vftable'{for `IDefaultExtractIconInit'};
  CoTaskMemFree(this[27].LockSemaphore);
  SafeRelease<IUnknown>((__int64 *)&this[27].SpinCount);
  DeleteCriticalSection(this + 28);
}
