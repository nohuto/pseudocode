/*
 * XREFs of ?GetEffectiveToken@CommonHelper@@SAJPEAPEAX@Z @ 0x18001BCBC
 * Callers:
 *     _lambda_d3f5e3e0247bb2df88e074b548e2f76c_::operator() @ 0x18001B980 (_lambda_d3f5e3e0247bb2df88e074b548e2f76c_--operator().c)
 * Callees:
 *     OpenProcessToken @ 0x18001D850 (OpenProcessToken.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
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
