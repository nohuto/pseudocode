/*
 * XREFs of ??1CXmlPropMapCleaner@@QEAA@XZ
 * Callers:
 *     _dynamic_atexit_destructor_for__g_xpmcCleaner__
 * Callees:
 *     DPA_Destroy
 *     DPA_DestroyCallback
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
