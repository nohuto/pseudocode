/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180216910
 * Callers:
 *     ??$get_runtime_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x180053278 (--$get_runtime_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA-.c)
 *     ??$get_runtime_activation_factory@UICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x180053324 (--$get_runtime_activation_factory@UICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@.c)
 *     ??$get_runtime_activation_factory@UICompositionEffectSourceParameterFactory@Composition@UI@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x1800533D0 (--$get_runtime_activation_factory@UICompositionEffectSourceParameterFactory@Composition@UI@Windo.c)
 *     ??$get_runtime_activation_factory@UIHostShellExecuteStatics@System@Internal@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x180210244 (--$get_runtime_activation_factory@UIHostShellExecuteStatics@System@Internal@Windows@winrt@@@impl.c)
 *     ?string_to_wstring@util@cereal@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string_view@DU?$char_traits@D@std@@@4@@Z @ 0x180245E2C (-string_to_wstring@util@cereal@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 *     ?IsRemovableDevicePathHelper@@YAJPEBG@Z @ 0x180258A7C (-IsRemovableDevicePathHelper@@YAJPEBG@Z.c)
 *     ??$get_runtime_activation_factory@UIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x1802F6044 (--$get_runtime_activation_factory@UIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Window.c)
 *     ??$get_runtime_activation_factory@UIToastNotificationFactory@Notifications@UI@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x1805313A0 (--$get_runtime_activation_factory@UIToastNotificationFactory@Notifications@UI@Windows@winrt@@@im.c)
 *     ??$get_runtime_activation_factory@UIToastNotificationManagerStatics@Notifications@UI@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x18053166C (--$get_runtime_activation_factory@UIToastNotificationManagerStatics@Notifications@UI@Windows@win.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@Z @ 0x18020FD5C (--$_Reallocate_grow_by@V_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@-$basic_string@GU-$char_t.c)
 */

_QWORD *__fastcall std::wstring::append(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v3; // rcx
  bool v4; // cf
  __int64 v5; // r11
  _QWORD *v6; // r9
  _WORD *v7; // rdi
  unsigned __int64 i; // rcx

  v3 = a1[2];
  if ( a2 > a1[3] - v3 )
    return std::wstring::_Reallocate_grow_by<_lambda_b70241e9b5ebaad244db3e52d52cab17_,unsigned __int64,unsigned short>(
             a1,
             a2,
             0LL,
             a2);
  v4 = a1[3] < 8uLL;
  v5 = v3 + a2;
  a1[2] = v3 + a2;
  v6 = a1;
  if ( !v4 )
    v6 = (_QWORD *)*a1;
  v7 = (_WORD *)v6 + v3;
  if ( a2 )
  {
    for ( i = a2; i; --i )
      *v7++ = 0;
  }
  *((_WORD *)v6 + v5) = 0;
  return a1;
}
