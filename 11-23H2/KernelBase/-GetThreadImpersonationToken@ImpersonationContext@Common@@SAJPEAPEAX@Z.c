/*
 * XREFs of ?GetThreadImpersonationToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x18000A660
 * Callers:
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x18000AF88 (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     ?GetEffectiveToken@CommonHelper@@SAJPEAPEAX@Z @ 0x18001BCBC (-GetEffectiveToken@CommonHelper@@SAJPEAPEAX@Z.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

signed int __fastcall Common::ImpersonationContext::GetThreadImpersonationToken(PHANDLE TokenHandle)
{
  NTSTATUS v1; // eax
  signed int result; // eax

  if ( !NtCurrentTeb()->IsImpersonating )
  {
    *TokenHandle = 0LL;
    return 0;
  }
  v1 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xCu, 1u, TokenHandle);
  if ( v1 >= 0 )
    return 0;
  BaseSetLastNTError((unsigned int)v1);
  result = GetLastError();
  if ( result == 1008 )
    return 0;
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
