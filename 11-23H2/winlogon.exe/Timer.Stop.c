/*
 * XREFs of ?Stop@Timer@@QEAA_KXZ
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Timer::Stop(_FILETIME *this)
{
  _FILETIME *v1; // rbx

  v1 = this + 1;
  if ( !*(_QWORD *)&this[1] )
  {
    GetSystemTimeAsFileTime(this + 1);
  }
  return (*(_QWORD *)v1 - *(_QWORD *)this) / 0x2710uLL;
}
