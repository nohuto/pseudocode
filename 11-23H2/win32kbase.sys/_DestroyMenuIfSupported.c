/*
 * XREFs of ?_DestroyMenuIfSupported@@YAHPEAUtagMENU@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall _DestroyMenuIfSupported(struct tagMENU *a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( qword_1C028DB58 && (int)qword_1C028DB58() >= 0 && qword_1C028DB60 )
  {
    return (unsigned int)qword_1C028DB60(a1);
  }
  return v1;
}
