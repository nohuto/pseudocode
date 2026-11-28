/*
 * XREFs of sub_1801DFDC8 @ 0x1801DFDC8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_1801DFDC8(Microsoft::Diagnostics::Agent *a1)
{
  char v1; // of
  unsigned __int64 retaddr; // [rsp+0h] [rbp+0h]

  if ( !v1 )
    JUMPOUT(0x1801DFD7CLL);
  __writeeflags(retaddr);
  return Microsoft::Diagnostics::Agent::OnMessageReceived(a1);
}
