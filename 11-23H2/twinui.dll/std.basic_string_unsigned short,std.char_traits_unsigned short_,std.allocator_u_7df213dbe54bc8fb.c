/*
 * XREFs of ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z
 * Callers:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z
 *     ??4InputDialToolInfo@@QEAAAEAU0@AEBU0@@Z
 *     ??4Metadata@bond@@QEAAAEAU01@AEBU01@@Z
 *     ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z
 *     ?GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z
 *     ?_Xout_of_range@std@@YAXPEBD@Z
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0@Z
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z
 *     memcpy_0
 */

_QWORD *__fastcall std::wstring::assign(_QWORD *a1, _QWORD *a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rdi
  _QWORD *v6; // rsi
  unsigned __int64 v8; // rdi
  _QWORD *v9; // rcx
  _QWORD *v10; // rax

  v4 = a2[2];
  v6 = a2;
  if ( v4 < a3 )
  {
    std::_Xout_of_range("invalid string position");
  }
  v8 = v4 - a3;
  if ( a4 < v8 )
  {
    v8 = a4;
  }
  if ( a1 == a2 )
  {
    std::wstring::erase(a1, v8 + a3);
    std::wstring::erase(a1, 0LL, a3);
  }
  else if ( std::wstring::_Grow(a1, v8, 0) )
  {
    if ( v6[3] >= 8uLL )
    {
      v6 = (_QWORD *)*v6;
    }
    if ( a1[3] < 8uLL )
    {
      v9 = a1;
    }
    else
    {
      v9 = (_QWORD *)*a1;
    }
    if ( v8 )
    {
      memcpy_0(v9, (char *)v6 + 2 * a3, 2 * v8);
    }
    if ( a1[3] < 8uLL )
    {
      v10 = a1;
    }
    else
    {
      v10 = (_QWORD *)*a1;
    }
    a1[2] = v8;
    *((_WORD *)v10 + v8) = 0;
  }
  return a1;
}
