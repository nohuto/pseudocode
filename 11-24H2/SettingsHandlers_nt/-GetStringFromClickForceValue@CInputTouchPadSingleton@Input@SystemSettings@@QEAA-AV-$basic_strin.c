/*
 * XREFs of ?GetStringFromClickForceValue@CInputTouchPadSingleton@Input@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@23@@Z @ 0x180205CA0
 * Callers:
 *     ?GetValue@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801FFDF0 (-GetValue@CInputTouchPadClickForceList@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180057F48 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall SystemSettings::Input::CInputTouchPadSingleton::GetStringFromClickForceValue(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  wchar_t *v5; // rdx

  *(_OWORD *)a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 7LL;
  *(_WORD *)a2 = 0;
  if ( (_DWORD)a3 )
  {
    if ( (_DWORD)a3 == 50 )
      v5 = L"SystemSettings_Input_Touch_ClickForce_Medium";
    else
      v5 = L"SystemSettings_Input_Touch_ClickForce_Heavy";
  }
  else
  {
    v5 = L"SystemSettings_Input_Touch_ClickForce_Light";
  }
  std::wstring::assign(a2, v5, a3);
  return a2;
}
