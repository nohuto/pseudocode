/*
 * XREFs of ApiSetEditionBaseDriverEntryInitialize
 * Callers:
 *     Win32UserInitialize
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 ApiSetEditionBaseDriverEntryInitialize()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( qword_1C028D0B0 && (int)qword_1C028D0B0() >= 0 )
  {
    if ( qword_1C028D0B8 )
    {
      return (unsigned int)qword_1C028D0B8();
    }
    else
    {
      return (unsigned int)-1073741637;
    }
  }
  return v0;
}
