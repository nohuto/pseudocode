/*
 * XREFs of LdrpCodeAuthzCheckDllAllowed
 * Callers:
 *     LdrpMapDllNtFileName
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall LdrpCodeAuthzCheckDllAllowed(__int64 a1, __int64 a2)
{
  if ( LdrpAdvapi32DllHandle )
  {
    return ((__int64 (__fastcall *)(__int64, __int64))(__ROR8__(
                                                         LdrpSaferIsDllAllowedRoutine,
                                                         64 - (SharedUserData.Cookie & 0x3F)) ^ SharedUserData.Cookie))(
             a2,
             a1);
  }
  else
  {
    return 0LL;
  }
}
