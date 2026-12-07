/*
 * XREFs of ??_ECPropertyChangedEventArgs@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPropertyChangedEventArgs@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

HSTRING *__fastcall CPropertyChangedEventArgs::`vector deleting destructor'(HSTRING *this, char a2)
{
  CPropertyChangedEventArgs::~CPropertyChangedEventArgs(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
