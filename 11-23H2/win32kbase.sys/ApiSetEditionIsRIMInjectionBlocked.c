/*
 * XREFs of ApiSetEditionIsRIMInjectionBlocked
 * Callers:
 *     NtUserInjectDeviceInput
 *     NtUserInjectGenericHidInput
 *     NtUserInjectKeyboardInput
 *     NtUserInjectMouseInput
 *     NtUserInjectPointerInput
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionIsRIMInjectionBlocked(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( qword_1C028D2E0 && (int)qword_1C028D2E0() >= 0 && qword_1C028D2E8 )
  {
    return (unsigned int)qword_1C028D2E8(a1);
  }
  return v1;
}
