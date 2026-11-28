/*
 * XREFs of ??_ECKeywordStringWordSink@@UEAAPEAXI@Z @ 0x1803385C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CKeywordStringWordSink@@UEAA@XZ @ 0x180338590 (--1CKeywordStringWordSink@@UEAA@XZ.c)
 */

CKeywordStringWordSink *__fastcall CKeywordStringWordSink::`vector deleting destructor'(
        CKeywordStringWordSink *this,
        char a2)
{
  CKeywordStringWordSink::~CKeywordStringWordSink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
