/*
 * XREFs of ??1CXmlPropMapCleaner@@QEAA@XZ @ 0x1800D02DC
 * Callers:
 *     _dynamic_atexit_destructor_for__g_xpmcCleaner__ @ 0x180189ED0 (_dynamic_atexit_destructor_for__g_xpmcCleaner__.c)
 * Callees:
 *     DPA_Destroy @ 0x180088F5C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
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
