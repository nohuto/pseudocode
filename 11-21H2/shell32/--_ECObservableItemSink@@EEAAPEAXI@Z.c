/*
 * XREFs of ??_ECObservableItemSink@@EEAAPEAXI@Z @ 0x180451280
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CObservableItemSink@@EEAA@XZ @ 0x1804508C8 (--1CObservableItemSink@@EEAA@XZ.c)
 */

CObservableItemSink *__fastcall CObservableItemSink::`vector deleting destructor'(CObservableItemSink *this, char a2)
{
  CObservableItemSink::~CObservableItemSink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
