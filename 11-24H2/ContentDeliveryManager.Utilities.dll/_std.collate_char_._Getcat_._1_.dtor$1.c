/*
 * XREFs of _std::collate_char_::_Getcat_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ
 */

__int64 __fastcall std::collate_char_::_Getcat_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::string::~string((const void **)(a2 + 168));
  }
  return result;
}
