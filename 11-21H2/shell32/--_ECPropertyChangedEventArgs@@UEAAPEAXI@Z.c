/*
 * XREFs of ??_ECPropertyChangedEventArgs@@UEAAPEAXI@Z @ 0x180451300
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CPropertyChangedEventArgs@@UEAA@XZ @ 0x180450950 (--1CPropertyChangedEventArgs@@UEAA@XZ.c)
 */

HSTRING *__fastcall CPropertyChangedEventArgs::`vector deleting destructor'(HSTRING *this, char a2)
{
  CPropertyChangedEventArgs::~CPropertyChangedEventArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
