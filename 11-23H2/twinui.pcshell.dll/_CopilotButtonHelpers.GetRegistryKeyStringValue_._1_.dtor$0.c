/*
 * XREFs of _CopilotButtonHelpers::GetRegistryKeyStringValue_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$value_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@QEAA@XZ
 */

void __fastcall CopilotButtonHelpers::GetRegistryKeyStringValue_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>(*(_QWORD *)(a2 + 56));
  }
}
