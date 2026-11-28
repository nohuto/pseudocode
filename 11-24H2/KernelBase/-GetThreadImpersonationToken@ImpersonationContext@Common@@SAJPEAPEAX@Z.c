/*
 * XREFs of ?GetThreadImpersonationToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x1800F5154
 * Callers:
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x1800F50A4 (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     ?GetEffectiveToken@CommonHelper@@SAJPEAPEAX@Z @ 0x1800F50FC (-GetEffectiveToken@CommonHelper@@SAJPEAPEAX@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

signed int __fastcall Common::ImpersonationContext::GetThreadImpersonationToken(PHANDLE TokenHandle)
{
  int v1; // eax
  signed int result; // eax

  if ( !NtCurrentTeb()->IsImpersonating )
  {
    *TokenHandle = 0LL;
    return 0;
  }
  v1 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xCu, 1u, TokenHandle);
  if ( v1 >= 0 )
    return 0;
  BaseSetLastNTError(v1);
  result = NtCurrentTeb()->LastErrorValue;
  if ( result == 1008 )
    return 0;
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
