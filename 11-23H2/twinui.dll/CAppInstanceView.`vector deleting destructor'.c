/*
 * XREFs of ??_ECAppInstanceView@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppInstanceView@@UEAA@XZ
 */

CAppInstanceView *__fastcall CAppInstanceView::`vector deleting destructor'(CAppInstanceView *this, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  CAppInstanceView::~CAppInstanceView(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
