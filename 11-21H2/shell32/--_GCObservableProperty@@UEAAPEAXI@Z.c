/*
 * XREFs of ??_GCObservableProperty@@UEAAPEAXI@Z @ 0x1804512C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CObservableProperty@@UEAA@XZ @ 0x18045090C (--1CObservableProperty@@UEAA@XZ.c)
 */

CObservableProperty *__fastcall CObservableProperty::`scalar deleting destructor'(CObservableProperty *this, char a2)
{
  CObservableProperty::~CObservableProperty(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
