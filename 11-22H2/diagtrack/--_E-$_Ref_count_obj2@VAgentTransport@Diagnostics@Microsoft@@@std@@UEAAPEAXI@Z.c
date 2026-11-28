/*
 * XREFs of ??_E?$_Ref_count_obj2@VAgentTransport@Diagnostics@Microsoft@@@std@@UEAAPEAXI@Z @ 0x1801EE5F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::AgentTransport>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Ref_count_obj2<Microsoft::Diagnostics::AgentTransport>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
