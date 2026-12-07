/*
 * XREFs of ??_GCShareFlow@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECShareFlow@@WBI@EAAPEAXI@Z
 * Callees:
 *     DllRelease
 */

CShareFlow *__fastcall CShareFlow::`scalar deleting destructor'(CShareFlow *this, char a2)
{
  *((_DWORD *)this + 17) = -1073741823;
  *((_QWORD *)this + 3) = &CFlowBase::`vftable';
  DllRelease();
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
