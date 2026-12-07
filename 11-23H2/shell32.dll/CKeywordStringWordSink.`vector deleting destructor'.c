/*
 * XREFs of ??_ECKeywordStringWordSink@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CKeywordStringWordSink@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CKeywordStringWordSink *__fastcall CKeywordStringWordSink::`vector deleting destructor'(
        CKeywordStringWordSink *this,
        char a2)
{
  CKeywordStringWordSink::~CKeywordStringWordSink(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
