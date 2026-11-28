/*
 * XREFs of ??1CAppListHelper@@AEAA@XZ @ 0x1802BC090
 * Callers:
 *     ?Release@CAppListHelper@@QEAAKXZ @ 0x1802BCAA8 (-Release@CAppListHelper@@QEAAKXZ.c)
 * Callees:
 *     ?FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z @ 0x180416C80 (-FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z.c)
 */

void __fastcall CAppListHelper::~CAppListHelper(CAppListHelper *this)
{
  void *v2; // rcx

  FreeRegisteredNCBEntries((struct REGISTERED_NCB_ENTRY **)this + 5, *((_DWORD *)this + 12));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v2 = (void *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  CoTaskMemFree(v2);
}
