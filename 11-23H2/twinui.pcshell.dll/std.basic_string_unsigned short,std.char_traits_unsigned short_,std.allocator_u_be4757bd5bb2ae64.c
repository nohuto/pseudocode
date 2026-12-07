/*
 * XREFs of ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z
 * Callers:
 *     ?resize_buffer_bytes@reg_value_type_info@reg_view_details@reg@wil@@YAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z
 *     ?trim_buffer@reg_value_type_info@reg_view_details@reg@wil@@YA_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z
 */

void **__fastcall std::wstring::resize(_QWORD *a1, _BYTE *a2)
{
  void **result; // rax

  result = (void **)(a1 + 2);
  if ( (unsigned __int64)a2 > a1[2] )
  {
    return std::wstring::append((__int64)a1, a2 - (_BYTE *)*result, 0);
  }
  if ( a1[3] >= 8uLL )
  {
    a1 = (_QWORD *)*a1;
  }
  *result = a2;
  *((_WORD *)a1 + (_QWORD)a2) = 0;
  return result;
}
