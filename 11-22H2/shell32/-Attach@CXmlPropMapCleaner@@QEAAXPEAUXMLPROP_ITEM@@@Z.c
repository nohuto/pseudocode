/*
 * XREFs of ?Attach@CXmlPropMapCleaner@@QEAAXPEAUXMLPROP_ITEM@@@Z @ 0x1805A9E40
 * Callers:
 *     ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z @ 0x1805A9F9C (-FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180088D54 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x180088EF8 (DPA_Create.c)
 */

void __fastcall CXmlPropMapCleaner::Attach(CXmlPropMapCleaner *this, struct XMLPROP_ITEM *a2)
{
  struct _DPA *v3; // rax

  EnterCriticalSection(&g_xpmcCleaner);
  v3 = qword_180829448;
  if ( qword_180829448 || (v3 = DPA_Create(15), (qword_180829448 = v3) != 0LL) )
    DPA_InsertPtr(v3, 0x7FFFFFFF, a2);
  LeaveCriticalSection(&g_xpmcCleaner);
}
