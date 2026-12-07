/*
 * XREFs of _lambda_1fbeaa579e3ee671bf380f4b4d3dd4b7_::operator()
 * Callers:
 *     _anonymous_namespace_::RunSynchronousInSTA__lambda_1fbeaa579e3ee671bf380f4b4d3dd4b7___
 *     _lambda_96fcfb23d2949330f9f81abba36111b7_::operator()
 * Callees:
 *     ?CTaskbandPin_CreateInstance@@YAJPEAPEAVCPinnedList@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_1fbeaa579e3ee671bf380f4b4d3dd4b7_::operator()(__int64 a1)
{
  int v2; // eax
  struct CPinnedList *v3; // rbx
  __int64 result; // rax
  wil *v5; // rcx
  int v6; // ebx
  __int64 v7; // rdx
  const char *v8; // r9
  int v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct CPinnedList *v12; // [rsp+48h] [rbp+10h] BYREF

  v12 = 0LL;
  v2 = CTaskbandPin_CreateInstance(&v12);
  try
  {
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        188LL,
        (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
        (const char *)(unsigned int)v2,
        v9);
    }
    v3 = v12;
    result = (*(__int64 (__fastcall **)(char *, _QWORD, _QWORD, _QWORD))(*((_QWORD *)v12 + 3) + 128LL))(
               (char *)v12 + 24,
               **(_QWORD **)a1,
               **(_QWORD **)(a1 + 8),
               **(unsigned int **)(a1 + 16));
    v5 = retaddr;
    if ( (int)result < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        189LL,
        (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
        (const char *)(unsigned int)result,
        v9);
    }
    if ( v3 )
    {
      result = winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v12);
    }
  }
  catch ( ... )
  {
    v6 = wil::ResultFromCaughtException(v5);
    **(_DWORD **)(a1 + 24) = v6;
    *(_DWORD *)(*(_QWORD *)tip2::test_watcher<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::operator->(
                             *(_QWORD *)(a1 + 32),
                             &v12)
              + 1320LL) = v6;
    tip2::test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::~test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>(
      (volatile signed __int32 **)&v12,
      v7);
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0xC3,
             (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
             v8);
  }
  return result;
}
