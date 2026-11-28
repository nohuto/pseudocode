/*
 * XREFs of ?SetDelayBeforeClosingAfterMessageReceived@SttExperienceManager@@UEAAJUTimeSpan@Foundation@Windows@@@Z @ 0x1803CBC20
 * Callers:
 *     <none>
 * Callees:
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800196D4 (-EnterCriticalSection@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRI.c)
 */

__int64 __fastcall SttExperienceManager::SetDelayBeforeClosingAfterMessageReceived(__int64 a1, __int64 a2)
{
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp+8h] BYREF

  wil::EnterCriticalSection(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)(a1 + 200));
  if ( (unsigned int)(a2 / 1000000) - 1 <= 0x382 )
    *(_DWORD *)(a1 + 148) = a2 / 1000000;
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return 0LL;
}
