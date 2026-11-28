/*
 * XREFs of ?_GetStringIdFromOptionValue@CInputTouchPadClickForceList@Input@SystemSettings@@AEAA?BV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@@Z @ 0x180202540
 * Callers:
 *     ?SetValue@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180201500 (-SetValue@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012C00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x180044AC4 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180057F48 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall SystemSettings::Input::CInputTouchPadClickForceList::_GetStringIdFromOptionValue(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 i; // rbp
  _QWORD *v7; // rax
  __int64 v8; // r9
  __int64 v9; // rcx
  char v10; // bl
  __int64 v11; // r8
  void *v13[4]; // [rsp+38h] [rbp-50h] BYREF

  std::wstring::wstring(a2, &LocaleName);
  for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
  {
    v7 = std::wstring::wstring(v13, *(_WORD **)(a1 + 24 * i + 240));
    v8 = v7[2];
    if ( v7[3] > 7uLL )
      v7 = (_QWORD *)*v7;
    v9 = (__int64)a3;
    if ( (unsigned __int64)a3[3] > 7 )
      v9 = *a3;
    v10 = std::_Traits_equal<std::char_traits<unsigned short>>(v9, a3[2], v7, v8);
    std::wstring::_Tidy_deallocate(v13);
    if ( v10 )
    {
      std::wstring::assign(a2, off_1803169F0[i], v11);
      break;
    }
  }
  std::wstring::_Tidy_deallocate((void **)a3);
  return a2;
}
