/*
 * XREFs of ?Attach@CXmlPropMapCleaner@@QEAAXPEAUXMLPROP_ITEM@@@Z
 * Callers:
 *     ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z
 * Callees:
 *     DPA_Create
 *     DPA_InsertPtr
 */

void __fastcall CXmlPropMapCleaner::Attach(CXmlPropMapCleaner *this, struct XMLPROP_ITEM *a2)
{
  struct _DPA *v3; // rax

  EnterCriticalSection(&g_xpmcCleaner);
  v3 = qword_180829408;
  if ( qword_180829408 || (v3 = DPA_Create(15), (qword_180829408 = v3) != 0LL) )
  {
    DPA_InsertPtr(v3, 0x7FFFFFFF, a2);
  }
  LeaveCriticalSection(&g_xpmcCleaner);
}
