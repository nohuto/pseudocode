/*
 * XREFs of ?_Initcvt@?$basic_filebuf@GU?$char_traits@G@std@@@std@@IEAAXAEBV?$codecvt@GDU_Mbstatet@@@2@@Z
 * Callers:
 *     ??0?$basic_ifstream@GU?$char_traits@G@std@@@std@@QEAA@PEBGHH@Z
 *     ?imbue@?$basic_filebuf@GU?$char_traits@G@std@@@std@@MEAAXAEBVlocale@2@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall std::basic_filebuf<unsigned short>::_Initcvt(__int64 a1, __int64 a2)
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
    return std::basic_streambuf<unsigned short>::_Init(a1);
  }
  return result;
}
