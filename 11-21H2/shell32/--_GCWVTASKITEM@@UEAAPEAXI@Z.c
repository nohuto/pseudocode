/*
 * XREFs of ??_GCWVTASKITEM@@UEAAPEAXI@Z @ 0x18029B3E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CWVTASKITEM *__fastcall CWVTASKITEM::`scalar deleting destructor'(CWVTASKITEM *this, char a2)
{
  *(_QWORD *)this = &CWVTASKITEM::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
