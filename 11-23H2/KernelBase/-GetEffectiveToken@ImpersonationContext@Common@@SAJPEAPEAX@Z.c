/*
 * XREFs of ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x18000AF88
 * Callers:
 *     _lambda_9073771774db34276c44eea49def1564_::operator() @ 0x18000DBA8 (_lambda_9073771774db34276c44eea49def1564_--operator().c)
 *     ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x18001BD04 (-GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z.c)
 *     _lambda_e855ed27ec0d185802d332c482001451_::operator() @ 0x1800B17DC (_lambda_e855ed27ec0d185802d332c482001451_--operator().c)
 * Callees:
 *     ?GetThreadImpersonationToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x18000A660 (-GetThreadImpersonationToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     OpenProcessToken @ 0x18001D850 (OpenProcessToken.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 */

signed int __fastcall Common::ImpersonationContext::GetEffectiveToken(PHANDLE TokenHandle)
{
  signed int result; // eax

  if ( NtCurrentTeb()->IsImpersonating )
    return Common::ImpersonationContext::GetThreadImpersonationToken(TokenHandle);
  if ( OpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xCu, TokenHandle) )
    return 0;
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
