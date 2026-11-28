/*
 * XREFs of ?write_characters@?$output_string_adapter@DV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@detail@nlohmann@@UEAAXPEBD_K@Z @ 0x1801CCE50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall nlohmann::detail::output_string_adapter<char,std::string>::write_characters(
        __int64 a1,
        const void *a2,
        size_t a3)
{
  return std::string::append(*(_QWORD **)(a1 + 8), a2, a3);
}
