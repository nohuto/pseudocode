/*
 * XREFs of ?_Initcvt@?$basic_filebuf@DU?$char_traits@D@std@@@std@@IEAAXAEBV?$codecvt@DDU_Mbstatet@@@2@@Z
 * Callers:
 *     ?imbue@?$basic_filebuf@DU?$char_traits@D@std@@@std@@MEAAXAEBVlocale@2@@Z
 *     ?open@?$basic_filebuf@DU?$char_traits@D@std@@@std@@QEAAPEAV12@PEBGHH@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall std::filebuf::_Initcvt(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = std::codecvt_base::always_noconv(a2);
  if ( (_BYTE)result )
  {
    *(_QWORD *)(a1 + 104) = 0LL;
  }
  else
  {
    *(_QWORD *)(a1 + 104) = a2;
    return std::streambuf::_Init(a1);
  }
  return result;
}
