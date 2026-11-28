/*
 * XREFs of ??_GCShareFlow@@UEAAPEAXI@Z @ 0x180390794
 * Callers:
 *     ??_ECShareFlow@@WBI@EAAPEAXI@Z @ 0x1800F2520 (--_ECShareFlow@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x180073A80 (DllRelease.c)
 */

CShareFlow *__fastcall CShareFlow::`scalar deleting destructor'(CShareFlow *this, char a2)
{
  *((_DWORD *)this + 17) = -1073741823;
  *((_QWORD *)this + 3) = &CFlowBase::`vftable';
  DllRelease();
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
