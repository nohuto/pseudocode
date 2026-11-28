/*
 * XREFs of ??_ECEnumerableObjectCollection@@MEAAPEAXI@Z @ 0x180062BC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CEnumerableObjectCollection@@MEAA@XZ @ 0x180062BFC (--1CEnumerableObjectCollection@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CEnumerableObjectCollection *__fastcall CEnumerableObjectCollection::`vector deleting destructor'(
        CEnumerableObjectCollection *this,
        char a2)
{
  CEnumerableObjectCollection::~CEnumerableObjectCollection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x48uLL);
  return this;
}
