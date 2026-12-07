/*
 * XREFs of ??$?0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Ref_count_obj2@VUwpAppPackageInfo@@@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 * Callers:
 *     ?UpdateAppView@UwpAppStateManager@@UEAAXPEAUIApplicationView@@W4ViewState@AppLimits@FamilySafety@Internal@Windows@@PEAUIAppStateChangeNotification@4567@_N@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::_Ref_count_obj2<UwpAppPackageInfo>::_Ref_count_obj2<UwpAppPackageInfo>(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rbx
  _QWORD *v4; // rax
  _QWORD v6[8]; // [rsp+28h] [rbp-40h] BYREF
  _QWORD *v7; // [rsp+88h] [rbp+20h]

  *(_OWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<UwpAppPackageInfo>::`vftable';
  v3 = (_QWORD *)(a1 + 16);
  v7 = std::wstring::wstring(v6, a2);
  std::wstring::wstring(v3, (__int64)v7);
  v3[4] = 0LL;
  v3[5] = 0LL;
  v4 = operator new(56LL);
  *v4 = v4;
  v4[1] = v4;
  v4[2] = v4;
  *((_WORD *)v4 + 12) = 257;
  v3[4] = v4;
  std::wstring::_Tidy_deallocate((__int64)v7);
  return a1;
}
