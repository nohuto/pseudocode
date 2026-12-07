/*
 * XREFs of ?GetIsSystemInputApp@TouchKeyboardExperienceManager@@UEAAJPEBGPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetCurrentInputAppId@TouchKeyboardExperienceManager@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     __security_check_cookie
 */

__int64 __fastcall TouchKeyboardExperienceManager::GetIsSystemInputApp(
        TouchKeyboardExperienceManager *this,
        const unsigned __int16 *a2,
        int *a3)
{
  PRTL_CRITICAL_SECTION_DEBUG p_lpString1; // rcx
  _RTL_CRITICAL_SECTION lpString1; // [rsp+30h] [rbp-38h] BYREF

  TouchKeyboardExperienceManager::GetCurrentInputAppId((_RTL_CRITICAL_SECTION *)((char *)this - 144), &lpString1);
  p_lpString1 = (PRTL_CRITICAL_SECTION_DEBUG)&lpString1;
  if ( lpString1.LockSemaphore >= (HANDLE)8 )
  {
    p_lpString1 = lpString1.DebugInfo;
  }
  *a3 = CompareStringOrdinal(&p_lpString1->Type, (int)lpString1.OwningThread, a2, -1, 1) == 2;
  std::wstring::_Tidy_deallocate((__int64)&lpString1);
  return 0LL;
}
