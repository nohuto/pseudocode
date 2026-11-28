/*
 * XREFs of ??_ECKeywordStringWordSink@@UEAAPEAXI@Z @ 0x1803B0F40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CKeywordStringWordSink@@UEAA@XZ @ 0x1803B0E48 (--1CKeywordStringWordSink@@UEAA@XZ.c)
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
