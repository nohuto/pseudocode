/*
 * XREFs of ?OpenHKeyCurrentUser@CUser@@QEAAKXZ
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     <none>
 */

ULONG __fastcall CUser::OpenHKeyCurrentUser(HANDLE *this)
{
  ULONG result; // eax
  NTSTATUS v2; // eax

  result = 0;
  if ( !*((_DWORD *)this + 74) )
  {
    v2 = RtlOpenCurrentUser(0x2000000u, this + 28);
    return RtlNtStatusToDosError(v2);
  }
  return result;
}
