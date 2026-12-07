/*
 * XREFs of ?_Reset_back@?$basic_filebuf@GU?$char_traits@G@std@@@std@@AEAAXXZ
 * Callers:
 *     ??1?$basic_filebuf@GU?$char_traits@G@std@@@std@@UEAA@XZ
 *     ?overflow@?$basic_filebuf@GU?$char_traits@G@std@@@std@@MEAAGG@Z
 *     ?seekoff@?$basic_filebuf@GU?$char_traits@G@std@@@std@@MEAA?AV?$fpos@U_Mbstatet@@@2@_JHH@Z
 *     ?seekpos@?$basic_filebuf@GU?$char_traits@G@std@@@std@@MEAA?AV?$fpos@U_Mbstatet@@@2@V32@H@Z
 *     ?uflow@?$basic_filebuf@GU?$char_traits@G@std@@@std@@MEAAGXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall std::basic_filebuf<unsigned short>::_Reset_back(__int64 a1)
{
  __int64 result; // rax

  result = std::basic_streambuf<unsigned short>::eback(a1);
  if ( result == a1 + 112 )
  {
    return std::basic_streambuf<unsigned short>::setg(
             a1,
             *(_QWORD *)(a1 + 136),
             *(_QWORD *)(a1 + 136),
             *(_QWORD *)(a1 + 144));
  }
  return result;
}
