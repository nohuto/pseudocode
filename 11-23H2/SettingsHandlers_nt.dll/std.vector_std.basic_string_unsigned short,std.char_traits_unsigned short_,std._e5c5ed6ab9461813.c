/*
 * XREFs of ??0?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@AEBV01@@Z
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@AEBV0@@Z
 *     ?Invoke@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??$_Uninitialized_copy@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z
 *     ??1?$_Tidy_guard@V?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@QEAA@XZ
 *     ?_Buy_nonzero@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD **__fastcall std::vector<std::wstring>::vector<std::wstring>(_QWORD **a1, __int64 *a2)
{
  unsigned __int64 v4; // rdx
  _QWORD **v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = (a2[1] - *a2) >> 5;
  if ( v4 )
  {
    std::vector<std::wstring>::_Buy_nonzero(a1, v4);
    v6 = a1;
    a1[1] = std::_Uninitialized_copy<std::wstring *>(*a2, a2[1], *a1, (__int64)a1);
    v6 = 0LL;
    std::_Tidy_guard<std::vector<std::wstring>>::~_Tidy_guard<std::vector<std::wstring>>((__int64 *)&v6);
  }
  return a1;
}
