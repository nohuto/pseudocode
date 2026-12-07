/*
 * XREFs of ??_EDevicesUIError@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DevicesUIError *__fastcall DevicesUIError::`vector deleting destructor'(DevicesUIError *this, char a2)
{
  DirectUI::Element::~Element((__int64)this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
