/*
 * XREFs of ??_GCObservableProperty@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CObservableProperty@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CObservableProperty *__fastcall CObservableProperty::`scalar deleting destructor'(CObservableProperty *this, char a2)
{
  CObservableProperty::~CObservableProperty(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
