/*
 * XREFs of ?GetRegistrationProperties@CAPOWrapperSrv@@UEAAJPEAPEAUAPO_REG_PROPERTIES@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAPOWrapperSrv::GetRegistrationProperties(CAPOWrapperSrv *this, struct APO_REG_PROPERTIES **a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 11);
  if ( v2 )
  {
    return (*(__int64 (__fastcall **)(__int64, struct APO_REG_PROPERTIES **))(*(_QWORD *)v2 + 40LL))(v2, a2);
  }
  else
  {
    return 2147500033LL;
  }
}
