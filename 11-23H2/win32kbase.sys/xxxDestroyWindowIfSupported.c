/*
 * XREFs of ?xxxDestroyWindowIfSupported@@YAHPEAUtagWND@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall xxxDestroyWindowIfSupported(struct tagWND *a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( qword_1C028DB48 && (int)qword_1C028DB48() >= 0 && qword_1C028DB50 )
  {
    return (unsigned int)qword_1C028DB50(a1);
  }
  return v1;
}
