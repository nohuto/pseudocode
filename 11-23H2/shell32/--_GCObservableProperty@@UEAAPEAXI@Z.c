/*
 * XREFs of ??_GCObservableProperty@@UEAAPEAXI@Z @ 0x1804D8A20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CObservableProperty@@UEAA@XZ @ 0x1804D8110 (--1CObservableProperty@@UEAA@XZ.c)
 */

CObservableProperty *__fastcall CObservableProperty::`scalar deleting destructor'(CObservableProperty *this, char a2)
{
  CObservableProperty::~CObservableProperty(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
