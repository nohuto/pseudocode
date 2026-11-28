/*
 * XREFs of ??$?RPEB_WV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_W_W$0A@@istring_less_ordinal@tlx@@QEBA_NAEBQEB_WAEBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1800F26E0
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1800F10E0 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z @ 0x1800F1EC8 (-SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z.c)
 * Callees:
 *     ??$?0$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@$0A@@?$_CharSpan@$$CB_W@tlx@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1802E8770 (--$-0$$CBV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@$0A@@-$_CharSpan@$$CB_.c)
 *     ??0?$_CharSpan@$$CB_W@tlx@@QEAA@PEB_W@Z @ 0x1802E88DC (--0-$_CharSpan@$$CB_W@tlx@@QEAA@PEB_W@Z.c)
 */

bool __fastcall tlx::istring_less_ordinal::operator()<wchar_t const *,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,wchar_t,wchar_t,0>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // r8
  const WCHAR *v3; // rcx
  const WCHAR *v4; // r8
  LPCWCH lpString2; // [rsp+30h] [rbp-28h] BYREF
  int cchCount2[2]; // [rsp+38h] [rbp-20h]
  LPCWCH lpString1; // [rsp+40h] [rbp-18h] BYREF
  int cchCount1[4]; // [rsp+48h] [rbp-10h]

  tlx::_CharSpan<wchar_t const>::_CharSpan<wchar_t const>(&lpString1, *a2);
  tlx::_CharSpan<wchar_t const>::_CharSpan<wchar_t const>(&lpString2, v2);
  if ( (*(_QWORD *)cchCount1 | *(_QWORD *)cchCount2) > 0x7FFFFFFFLL )
    __int2c();
  v3 = (const WCHAR *)2;
  v4 = (const WCHAR *)2;
  if ( lpString2 )
    v4 = lpString2;
  if ( lpString1 )
    v3 = lpString1;
  return CompareStringOrdinal(v3, cchCount1[0], v4, cchCount2[0], 1) == 1;
}
