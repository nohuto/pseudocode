/*
 * XREFs of ?GetMaxConnectionTimeoutFromAdmin@CloudPCHelpers@@YAHXZ
 * Callers:
 *     ?Execute@BootConnectingState@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 *     ?GetTransitionScreenTimeout@BootConnectionHandler@implementation@Shell@Internal@Windows@winrt@@MEBA?AV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@XZ
 *     ?GetTransitionScreenTimeout@BootProviderActivator@implementation@Shell@Internal@Windows@winrt@@EEBA?AV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@XZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CloudPCHelpers::GetMaxConnectionTimeoutFromAdmin(CloudPCHelpers *this)
{
  int PolicyInt; // eax
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 5;
  PolicyInt = PolicyManager_GetPolicyInt((__int64)L"CloudDesktop", (__int64)L"SetMaxConnectionTimeout", (__int64)&v4);
  if ( PolicyInt >= 0 )
  {
    result = (unsigned int)v4;
    if ( v4 < 5 )
    {
      return 5LL;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      301LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\CloudPCCommon.h",
      (const char *)(unsigned int)PolicyInt);
    return 5LL;
  }
  return result;
}
