/*
 * XREFs of ??$make_shared@VPinToStartService@Actions@CreativeFramework@@PEB_WPEB_WPEB_W_N@std@@YA?AV?$shared_ptr@VPinToStartService@Actions@CreativeFramework@@@0@$$QEAPEB_W00$$QEA_N@Z
 * Callers:
 *     ?MakePinToStartService@Actions@CreativeFramework@@YA?AV?$shared_ptr@VIActionService@Actions@CreativeFramework@@@std@@AEBUActionContext@12@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@4@@Z
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEB_W@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall std::make_shared<CreativeFramework::Actions::PinToStartService,wchar_t const *,wchar_t const *,wchar_t const *,bool>(
        _QWORD *a1,
        _WORD **a2,
        _WORD **a3,
        _WORD **a4,
        char *a5)
{
  _DWORD *v9; // rax
  _DWORD *v10; // r15
  char v11; // si
  _WORD *v12; // rdi
  _WORD *v13; // rbx
  _WORD *v14; // rdx

  v9 = operator new(0x80uLL);
  v10 = v9;
  if ( v9 )
  {
    v9[2] = 1;
    v9[3] = 1;
    *(_QWORD *)v9 = &std::_Ref_count_obj<CreativeFramework::Actions::PinToStartService>::`vftable';
    v11 = *a5;
    v12 = *a4;
    v13 = *a3;
    v14 = *a2;
    *((_QWORD *)v9 + 2) = &CreativeFramework::Actions::PinToStartService::`vftable';
    std::wstring::wstring((__int64)(v9 + 6), v14);
    std::wstring::wstring((__int64)(v10 + 14), v13);
    std::wstring::wstring((__int64)(v10 + 22), v12);
    *((_BYTE *)v10 + 120) = v11;
  }
  else
  {
    v10 = 0LL;
  }
  a1[1] = v10;
  *a1 = v10 + 4;
  return a1;
}
