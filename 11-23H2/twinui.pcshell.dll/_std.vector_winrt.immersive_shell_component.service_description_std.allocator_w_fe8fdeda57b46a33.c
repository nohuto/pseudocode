/*
 * XREFs of _std::vector_winrt::immersive_shell_component::service_description_std::allocator_winrt::immersive_shell_component::service_description___::_Insert_range_winrt::immersive_shell_component::service_description_const____::_1_::catch$2
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Destroy_range@V?$allocator@Uservice_description@immersive_shell_component@winrt@@@std@@@std@@YAXPEAUservice_description@immersive_shell_component@winrt@@QEAU123@AEAV?$allocator@Uservice_description@immersive_shell_component@winrt@@@0@@Z
 *     ??$_Move_unchecked@PEAUservice_description@immersive_shell_component@winrt@@PEAU123@@std@@YAPEAUservice_description@immersive_shell_component@winrt@@PEAU123@00@Z
 *     ??$_Uninitialized_move@PEAUservice_description@immersive_shell_component@winrt@@V?$allocator@Uservice_description@immersive_shell_component@winrt@@@std@@@std@@YAPEAUservice_description@immersive_shell_component@winrt@@QEAU123@0PEAU123@AEAV?$allocator@Uservice_description@immersive_shell_component@winrt@@@0@@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_winrt::immersive_shell_component::service_description_std::allocator_winrt::immersive_shell_component::service_description___::_Insert_range_winrt::immersive_shell_component::service_description_const____::_1_::catch_2(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // r11
  __int64 v4; // r10
  __int64 *v5; // rdi
  __int64 *v6; // rbx

  std::_Uninitialized_move<winrt::immersive_shell_component::service_description *>(
    a2[17] + 32LL * a2[5],
    a2[17] + (a2[5] << 6),
    (_OWORD *)a2[17]);
  v5 = (__int64 *)a2[4];
  std::_Move_unchecked<winrt::immersive_shell_component::service_description *,winrt::immersive_shell_component::service_description *>(
    v4 + (v3 << 6),
    *v5,
    v4 + 32 * v3);
  v6 = (__int64 *)a2[6];
  std::_Destroy_range<std::allocator<winrt::immersive_shell_component::service_description>>(v6, (__int64 *)*v5);
  *v5 = (__int64)v6;
  throw;
}
