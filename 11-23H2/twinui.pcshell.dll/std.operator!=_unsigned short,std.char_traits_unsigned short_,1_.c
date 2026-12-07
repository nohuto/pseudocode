/*
 * XREFs of ??$?9GU?$char_traits@G@std@@$00@std@@YA_NV?$basic_string_view@GU?$char_traits@G@std@@@0@0@Z
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::PinManager::HandleRequestPinItemAsync$_ResumeCoro$1_PinManagerTelemetry::PinManagerPinItemToTaskbarShim_
 *     winrt::Windows::Internal::Shell::implementation::PinManager::HandleRequestPinItemAsync$_ResumeCoro$1_PinManagerTelemetry::PinManagerRequestPinItem_
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 */

bool __fastcall std::operator!=<unsigned short,std::char_traits<unsigned short>,1>(__int64 a1, char **a2)
{
  return !std::_Traits_equal<std::char_traits<unsigned short>>(
            *(char **)a1,
            *(_QWORD *)(a1 + 8),
            *a2,
            _mm_srli_si128(*(__m128i *)a2, 8).m128i_i64[0]);
}
