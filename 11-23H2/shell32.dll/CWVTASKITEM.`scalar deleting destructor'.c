/*
 * XREFs of ??_GCWVTASKITEM@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

CWVTASKITEM *__fastcall CWVTASKITEM::`scalar deleting destructor'(CWVTASKITEM *this, char a2)
{
  *(_QWORD *)this = &CWVTASKITEM::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
