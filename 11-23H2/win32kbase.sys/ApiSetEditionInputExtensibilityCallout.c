/*
 * XREFs of ApiSetEditionInputExtensibilityCallout
 * Callers:
 *     ?CallUserModeLockFree@InputExtensibilityCallout@@QEAAXPEAU_CLIENT_DEVICE_NOTIFICATION@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall ApiSetEditionInputExtensibilityCallout(__int64 a1, __int64 a2))(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028E5E0;
  if ( qword_1C028E5E0 )
  {
    result = (__int64 (*)(void))qword_1C028E5E0();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028E5E8;
      if ( qword_1C028E5E8 )
      {
        return (__int64 (*)(void))qword_1C028E5E8(a1, a2);
      }
    }
  }
  return result;
}
