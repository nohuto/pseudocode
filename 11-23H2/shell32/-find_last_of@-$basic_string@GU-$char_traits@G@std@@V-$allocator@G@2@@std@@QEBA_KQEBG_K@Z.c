/*
 * XREFs of ?find_last_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x180133FB4
 * Callers:
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1 @ 0x18012F9A0 (DragTrayShellHostHandler--CheckDataObjectAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??$_Traits_find_last_of@U?$char_traits@G@std@@@std@@YA_KQEBG_K101U?$integral_constant@_N$00@0@@Z @ 0x18012D5B8 (--$_Traits_find_last_of@U-$char_traits@G@std@@@std@@YA_KQEBG_K101U-$integral_constant@_N$00@0@@Z.c)
 */

__int64 __fastcall std::wstring::find_last_of(__int64 **a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx

  v4 = (__int64)a1[2];
  if ( (unsigned __int64)a1[3] >= 8 )
    a1 = (__int64 **)*a1;
  return std::_Traits_find_last_of<std::char_traits<unsigned short>>(a1, v4, a3, a4, 2LL);
}
