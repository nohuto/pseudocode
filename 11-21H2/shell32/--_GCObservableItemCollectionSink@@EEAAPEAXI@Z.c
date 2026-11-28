/*
 * XREFs of ??_GCObservableItemCollectionSink@@EEAAPEAXI@Z @ 0x180451200
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CObservableItemCollectionSink@@EEAA@XZ @ 0x18045087C (--1CObservableItemCollectionSink@@EEAA@XZ.c)
 */

CObservableItemCollectionSink *__fastcall CObservableItemCollectionSink::`scalar deleting destructor'(
        CObservableItemCollectionSink *this,
        char a2)
{
  CObservableItemCollectionSink::~CObservableItemCollectionSink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
