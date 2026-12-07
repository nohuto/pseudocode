/*
 * XREFs of ApiSetEditionCreateDefaultWindowStation
 * Callers:
 *     InitCreateObjectDirectory
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 ApiSetEditionCreateDefaultWindowStation()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( qword_1C028D8E0 && (int)qword_1C028D8E0() >= 0 )
  {
    if ( qword_1C028D8E8 )
    {
      return (unsigned int)qword_1C028D8E8();
    }
    else
    {
      return (unsigned int)-1073741637;
    }
  }
  return v0;
}
