/*
 * XREFs of ATL::_dynamic_atexit_destructor_for___AtlBaseModule__ @ 0x1802DA400
 * Callers:
 *     <none>
 * Callees:
 *     free @ 0x18005EB5C (free.c)
 */

void ATL::_dynamic_atexit_destructor_for___AtlBaseModule__()
{
  DeleteCriticalSection(&stru_1803F57E8);
  if ( qword_1803F5810 )
  {
    free(qword_1803F5810);
    qword_1803F5810 = 0LL;
  }
  dword_1803F5818 = 0;
  dword_1803F581C = 0;
}
