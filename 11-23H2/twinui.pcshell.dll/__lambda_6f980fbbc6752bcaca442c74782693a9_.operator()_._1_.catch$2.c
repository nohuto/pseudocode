/*
 * XREFs of __lambda_6f980fbbc6752bcaca442c74782693a9_::operator()_::_1_::catch$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$test_watcher@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@1@XZ
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?ResultFromCaughtException@wil@@YAJXZ
 */

__int64 __fastcall _lambda_6f980fbbc6752bcaca442c74782693a9_::operator()_::_1_::catch_2(wil *a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // r8
  __int64 v5; // rdx
  const char *v6; // r9

  v3 = wil::ResultFromCaughtException(a1);
  v4 = *(_QWORD *)(a2 + 64);
  **(_DWORD **)(v4 + 24) = v3;
  *(_DWORD *)(*tip2::test_watcher<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::operator->(
                 *(_QWORD *)(v4 + 32),
                 (_QWORD *)(a2 + 72))
            + 1320LL) = v3;
  tip2::test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::~test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>(
    (volatile signed __int32 **)(a2 + 72),
    v5);
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 56),
    (void *)0x42F,
    (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
    v6);
  return 0LL;
}
