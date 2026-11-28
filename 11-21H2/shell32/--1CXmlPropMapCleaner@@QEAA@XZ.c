/*
 * XREFs of ??1CXmlPropMapCleaner@@QEAA@XZ @ 0x1800D71A8
 * Callers:
 *     _dynamic_atexit_destructor_for__g_xpmcCleaner__ @ 0x1801543C0 (_dynamic_atexit_destructor_for__g_xpmcCleaner__.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CXmlPropMapCleaner::~CXmlPropMapCleaner(LPCRITICAL_SECTION lpCriticalSection)
{
  struct _DPA *DebugInfo; // rcx

  DebugInfo = (struct _DPA *)lpCriticalSection[1].DebugInfo;
  if ( DebugInfo )
  {
    DPA_DestroyCallback(DebugInfo, CDPA_Base<XMLPROP_ITEM,CTContainer_PolicyNewMem>::_StandardDestroyCB, 0LL);
    lpCriticalSection[1].DebugInfo = 0LL;
    DPA_Destroy(0LL);
    lpCriticalSection[1].DebugInfo = 0LL;
  }
  DeleteCriticalSection(lpCriticalSection);
}
