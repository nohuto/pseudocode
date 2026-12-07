/*
 * XREFs of ??_ECallEnableWorkItem@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

CallEnableWorkItem *__fastcall CallEnableWorkItem::`vector deleting destructor'(CallEnableWorkItem *this, char a2)
{
  *(_QWORD *)this = &PhoneTopologyWorkItem::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
