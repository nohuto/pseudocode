/*
 * XREFs of IsCloudDomainJoined @ 0x140035F4C
 * Callers:
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x140035F20 (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140032E7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsDomainJoined @ 0x140035FA0 (IsDomainJoined.c)
 */

bool IsCloudDomainJoined()
{
  char v0; // bl
  int IsDeviceJoined; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  v4 = 0;
  if ( !(unsigned __int8)IsDomainJoined() )
  {
    IsDeviceJoined = DsrIsDeviceJoined(&v4, 0LL);
    if ( IsDeviceJoined < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x51,
        (int)"onecore\\ds\\security\\umstartup\\candidateaccountmanagerpolicy\\candidateaccountmanagerpolicy.cpp",
        (const char *)(unsigned int)IsDeviceJoined);
    else
      return v4 != 0;
  }
  return v0;
}
