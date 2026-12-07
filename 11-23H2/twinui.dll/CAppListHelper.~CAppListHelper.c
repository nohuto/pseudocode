/*
 * XREFs of ??1CAppListHelper@@AEAA@XZ
 * Callers:
 *     ?Release@CAppListHelper@@QEAAKXZ
 * Callees:
 *     ?FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z
 */

void __fastcall CAppListHelper::~CAppListHelper(CAppListHelper *this)
{
  void *v2; // rcx

  FreeRegisteredNCBEntries((LPVOID **)this + 5, *((_DWORD *)this + 12));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v2 = (void *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  CoTaskMemFree(v2);
}
