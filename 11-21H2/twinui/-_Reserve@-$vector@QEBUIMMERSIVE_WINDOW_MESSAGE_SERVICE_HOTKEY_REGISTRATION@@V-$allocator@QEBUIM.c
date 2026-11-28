/*
 * XREFs of ?_Reserve@?$vector@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V?$allocator@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@@std@@@std@@IEAAX_K@Z @ 0x1803E5488
 * Callers:
 *     ?FilterBlockedHotKeys@HotKeyRegistrationFilter@@UEAAXIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@AEAV?$vector@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V?$allocator@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@@std@@@std@@@Z @ 0x1800781F0 (-FilterBlockedHotKeys@HotKeyRegistrationFilter@@UEAAXIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKE.c)
 * Callees:
 *     ?_Reallocate@?$vector@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V?$allocator@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@@std@@@std@@IEAAX_K@Z @ 0x1800766EC (-_Reallocate@-$vector@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V-$allocator@QEB.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800A9C28 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

__int64 __fastcall std::vector<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const>::_Reserve(
        _QWORD *a1)
{
  __int64 v2; // rdx
  __int64 result; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // rcx

  v2 = a1[1];
  result = (a1[2] - v2) >> 3;
  if ( !result )
  {
    v4 = (v2 - *a1) >> 3;
    if ( v4 == 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v5 = v4 + 1;
    v6 = (__int64)(a1[2] - *a1) >> 3;
    v7 = 0LL;
    if ( 0x1FFFFFFFFFFFFFFFLL - (v6 >> 1) >= v6 )
      v7 = v6 + (v6 >> 1);
    if ( v7 >= v5 )
      v5 = v7;
    return (__int64)std::vector<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const>::_Reallocate(a1, v5);
  }
  return result;
}
