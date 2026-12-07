/*
 * XREFs of ??_GIdElement@@QEAAPEAXI@Z
 * Callers:
 *     ?_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@H@Z
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z
 *     ?Create@IdElement@@SAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@PEAPEAV1@@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

LPVOID *__fastcall IdElement::`scalar deleting destructor'(LPVOID *this)
{
  CoTaskMemFree(*this);
  operator delete(this);
  return this;
}
