/*
 * XREFs of _cereal::util::wstring_to_string_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ
 */

void __fastcall cereal::util::wstring_to_string_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    std::string::~string(*(_QWORD *)(a2 + 112));
  }
}
