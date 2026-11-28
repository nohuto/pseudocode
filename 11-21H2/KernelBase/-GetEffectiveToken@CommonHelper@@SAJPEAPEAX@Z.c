/*
 * XREFs of ?GetEffectiveToken@CommonHelper@@SAJPEAPEAX@Z @ 0x18001C1CC
 * Callers:
 *     _lambda_d69ffc95c5ad1b94c174ab09df953841_::operator() @ 0x18001D520 (_lambda_d69ffc95c5ad1b94c174ab09df953841_--operator().c)
 * Callees:
 *     OpenProcessToken @ 0x18001C0D0 (OpenProcessToken.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 */

signed int __fastcall CommonHelper::GetEffectiveToken(PHANDLE TokenHandle)
{
  signed int result; // eax

  if ( NtCurrentTeb()->IsImpersonating )
    return Common::ImpersonationContext::GetThreadImpersonationToken(TokenHandle);
  if ( OpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, TokenHandle) )
    return 0;
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
