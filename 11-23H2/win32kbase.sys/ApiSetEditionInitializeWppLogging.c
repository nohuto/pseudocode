/*
 * XREFs of ApiSetEditionInitializeWppLogging
 * Callers:
 *     ?InitializeWppLogging@@YAJPEAU_DRIVER_OBJECT@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionInitializeWppLogging(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( qword_1C028ED50 && (int)qword_1C028ED50() >= 0 )
  {
    if ( qword_1C028ED58 )
    {
      return (unsigned int)qword_1C028ED58(a1, a2);
    }
    else
    {
      return (unsigned int)-1073741637;
    }
  }
  return v2;
}
