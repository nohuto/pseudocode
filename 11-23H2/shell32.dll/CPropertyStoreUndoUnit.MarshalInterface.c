/*
 * XREFs of ?MarshalInterface@CPropertyStoreUndoUnit@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Save@CPropertyStoreUndoUnit@@QEAAJPEAUIStream@@H@Z
 */

__int64 __fastcall CPropertyStoreUndoUnit::MarshalInterface(
        CPropertyStoreUndoUnit *this,
        struct IStream *a2,
        const struct _GUID *a3,
        void *a4,
        unsigned int a5)
{
  if ( a5 == 3 || !a5 )
  {
    return CPropertyStoreUndoUnit::Save((CPropertyStoreUndoUnit *)((char *)this - 8), a2);
  }
  else
  {
    return 2147500033LL;
  }
}
