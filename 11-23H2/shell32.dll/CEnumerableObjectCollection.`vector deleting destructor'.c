/*
 * XREFs of ??_ECEnumerableObjectCollection@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CEnumerableObjectCollection@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CEnumerableObjectCollection *__fastcall CEnumerableObjectCollection::`vector deleting destructor'(
        CEnumerableObjectCollection *this,
        char a2)
{
  CEnumerableObjectCollection::~CEnumerableObjectCollection(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
