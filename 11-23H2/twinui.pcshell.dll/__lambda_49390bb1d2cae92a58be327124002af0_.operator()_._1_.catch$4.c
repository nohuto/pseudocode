/*
 * XREFs of __lambda_49390bb1d2cae92a58be327124002af0_::operator()_::_1_::catch$4
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$test_watcher@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@1@XZ
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?ResultFromCaughtException@wil@@YAJXZ
 */

__int64 __fastcall _lambda_49390bb1d2cae92a58be327124002af0_::operator()_::_1_::catch_4(wil *a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  const char *v5; // r9

  v3 = wil::ResultFromCaughtException(a1);
  **(_DWORD **)(*(_QWORD *)(a2 + 56) + 24LL) = v3;
  *(_DWORD *)(*tip2::test_watcher<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::operator->(
                 a2 + 64,
                 (_QWORD *)(a2 + 56))
            + 1320LL) = v3;
  tip2::test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::~test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>(
    (volatile signed __int32 **)(a2 + 56),
    v4);
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 136),
    (void *)0x9A,
    (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
    v5);
  return 0LL;
}
