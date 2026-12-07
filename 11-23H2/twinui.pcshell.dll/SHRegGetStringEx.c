/*
 * XREFs of ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 * Callers:
 *     ?_MatchesPreviousFailure@CCriticalFailureHandler@@AEBA_NJPEBGIPEA_K1@Z
 *     ?EnsureCurrentlyRegisteredUriHandlerLaunchedForFirstRun@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@CAX_N_JAEBVCorrelationVector@@@Z
 *     ?EnsureEnterpriseLayoutFilePath@TaskbarLayoutPolicyManager@@AEAAJXZ
 *     ?EnsureOEMLayoutFilePath@TaskbarLayoutPolicyManager@@AEAAJXZ
 *     ?GetRegistryKeyStringValue@CopilotButtonHelpers@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z
 *     ?IsChinaCTAPolicyEnabled@MeetAndChatHelpers@@YA_NXZ
 *     ?IsWebSearchProviderInstalledLatest@@YA_NXZ
 *     ?SHRegGetString@@YAJPEAUHKEY__@@PEBG1PEAGK@Z
 *     _lambda_21d9478fa7481aa5ac8b815bdb34bba5_::operator()
 * Callees:
 *     <none>
 */

LSTATUS __fastcall SHRegGetStringEx(
        HKEY a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        DWORD a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  unsigned int v6; // ebx
  LSTATUS result; // eax

  v6 = a6;
  if ( a6 > 0x7FFFFFFF )
  {
    result = 534;
LABEL_4:
    *a5 = 0;
    goto LABEL_5;
  }
  a6 *= 2;
  result = RegGetValueW(a1, a2, a3, a4, 0LL, a5, &a6);
  if ( !result )
  {
    return result;
  }
  if ( v6 )
  {
    goto LABEL_4;
  }
LABEL_5:
  if ( result > 0 )
  {
    return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
