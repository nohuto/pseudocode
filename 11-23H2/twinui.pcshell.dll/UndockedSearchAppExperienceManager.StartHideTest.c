/*
 * XREFs of ?StartHideTest@UndockedSearchAppExperienceManager@@AEAAX_N@Z
 * Callers:
 *     ?Hide@UndockedSearchAppExperienceManager@@UEAAJXZ
 *     ?HideWithArgs@UndockedSearchAppExperienceManager@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$value_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@1@XZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?has_ever_started@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?Release@?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@AEAAKXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall UndockedSearchAppExperienceManager::StartHideTest(UndockedSearchAppExperienceManager *this, char a2)
{
  int v4; // ebx
  volatile signed __int32 *v5; // rdx
  __int64 v6; // rdx
  unsigned __int16 *v7; // rax
  __int64 v8; // r8
  _QWORD *v9; // rbx
  volatile signed __int32 **v10; // rax
  __int64 v11; // rdx
  volatile signed __int32 **v12; // rsi
  volatile signed __int32 **v13; // rax
  volatile signed __int32 **v14; // rax
  LPVOID pv; // [rsp+20h] [rbp-50h] BYREF
  volatile signed __int32 *v16; // [rsp+28h] [rbp-48h] BYREF
  __int128 v17; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v18[4]; // [rsp+40h] [rbp-30h] BYREF

  pv = 0LL;
  v4 = *((_DWORD *)this + 184);
  v5 = *tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::operator->(
          (volatile signed __int32 **)&pv,
          &v16);
  *((_DWORD *)v5 + 69) = v4;
  tip2::test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>(
    &v16,
    (__int64)v5);
  *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::operator->(
                (volatile signed __int32 **)&pv,
                &v16)
  + 264) = a2;
  tip2::test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>(
    &v16,
    v6);
  v7 = (unsigned __int16 *)winrt::hstring::c_str((UndockedSearchAppExperienceManager *)((char *)this + 840));
  v9 = std::wstring::wstring(v18, v7, v8);
  v10 = tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::operator->(
          (volatile signed __int32 **)&pv,
          (volatile signed __int32 **)&v17);
  std::wstring::operator=(*v10 + 74, (__int64)v9);
  tip2::test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>(
    (volatile signed __int32 **)&v17,
    v11);
  wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)v18);
  v12 = (volatile signed __int32 **)((char *)this + 864);
  v13 = tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::ensure_data((volatile signed __int32 **)&pv);
  wil::com_ptr_t<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>,wil::err_returncode_policy>::operator=(
    v12,
    v13);
  if ( *v12 && tip2::details::shared_data<1,0,0>::has_ever_started((__int64)(*v12 + 2)) )
  {
    wil::com_ptr_t<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>,wil::err_returncode_policy>::reset(v12);
  }
  v14 = tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::ensure_data(v12);
  tip2::details::shared_data<0,0,0>::start((__int64)(*v14 + 2), &v17);
  if ( pv )
  {
    tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>::Release((volatile signed __int32 *)pv);
  }
}
