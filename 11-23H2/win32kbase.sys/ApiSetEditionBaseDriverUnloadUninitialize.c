/*
 * XREFs of ApiSetEditionBaseDriverUnloadUninitialize
 * Callers:
 *     ?Win32kNtUserCleanup@@YAHXZ
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 ApiSetEditionBaseDriverUnloadUninitialize()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( qword_1C028D0C0 && (int)qword_1C028D0C0() >= 0 )
  {
    if ( qword_1C028D0C8 )
    {
      return (unsigned int)qword_1C028D0C8();
    }
    else
    {
      return (unsigned int)-1073741637;
    }
  }
  return v0;
}
