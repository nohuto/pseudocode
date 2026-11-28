/*
 * XREFs of ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z @ 0x180090500
 * Callers:
 *     _anonymous_namespace_::FormatBrailleDownloadProgressText @ 0x18007AD6C (_anonymous_namespace_--FormatBrailleDownloadProgressText.c)
 *     _anonymous_namespace_::ListCompatibleDrivers @ 0x180088908 (_anonymous_namespace_--ListCompatibleDrivers.c)
 * Callees:
 *     ??$_Traits_find@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z @ 0x180073C94 (--$_Traits_find@U-$char_traits@G@std@@@std@@YA_KQEBG_K101@Z.c)
 */

__int64 __fastcall std::wstring::find(_QWORD *a1, unsigned __int16 *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // rax

  v3 = *((_QWORD *)a2 + 2);
  if ( *((_QWORD *)a2 + 3) > 7uLL )
    a2 = *(unsigned __int16 **)a2;
  v4 = a1[2];
  if ( a1[3] > 7uLL )
    a1 = (_QWORD *)*a1;
  return std::_Traits_find<std::char_traits<unsigned short>>((__int64)a1, v4, a3, a2, v3);
}
