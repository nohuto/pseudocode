/*
 * XREFs of _anonymous_namespace_::IsAppointmentActivationId @ 0x180129594
 * Callers:
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x180129CEC (-SyncActionProtocolSettings@@YAXPEBG@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall anonymous_namespace_::IsAppointmentActivationId(LPCWCH lpString2)
{
  GUID **v2; // rbx
  char v3; // di

  v2 = (GUID **)off_18047DA10;
  v3 = 0;
  while ( CompareStringOrdinal((LPCWCH)*v2, -1, lpString2, -1, 1) != 2 )
  {
    if ( ++v2 == &`CRunnableTask::QueryInterface'::`2'::qit )
      return v3;
  }
  return 1;
}
