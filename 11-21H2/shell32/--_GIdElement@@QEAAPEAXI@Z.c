/*
 * XREFs of ??_GIdElement@@QEAAPEAXI@Z @ 0x1803CFDF8
 * Callers:
 *     ?Create@IdElement@@SAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@PEAPEAV1@@Z @ 0x1803CFFF4 (-Create@IdElement@@SAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@PEAPEAV1@@Z.c)
 *     ?_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@H@Z @ 0x1803D16C4 (-_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectU.c)
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x1803D1BB0 (-_DestroyButton@CCommandModuleInner@@AEAAJH@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

LPVOID *__fastcall IdElement::`scalar deleting destructor'(LPVOID *this)
{
  CoTaskMemFree(*this);
  operator delete(this);
  return this;
}
