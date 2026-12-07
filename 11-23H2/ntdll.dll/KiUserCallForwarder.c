/*
 * XREFs of KiUserCallForwarder
 * Callers:
 *     KiUserApcDispatcher
 *     KiUserCallbackDispatcher
 * Callees:
 *     _guard_check_icall_nop
 */

__int64 KiUserCallForwarder()
{
  __int64 v0; // rdx
  __int64 (__fastcall *v1)(_QWORD, __int64, __int64, __int64); // rcx
  __int64 v2; // r8
  __int64 v3; // r9

  _guard_check_icall_fptr();
  return v1(v1, v0, v2, v3);
}
