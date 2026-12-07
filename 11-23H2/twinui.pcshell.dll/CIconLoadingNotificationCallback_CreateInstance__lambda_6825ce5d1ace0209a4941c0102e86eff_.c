/*
 * XREFs of CIconLoadingNotificationCallback_CreateInstance__lambda_6825ce5d1ace0209a4941c0102e86eff___
 * Callers:
 *     ?LoadIconW@CIconLoaderInternal@@UEAAJPEAUIApplicationView@@AEBUtagSIZE@@1IPEAUISwitchItem@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     CIconLoadingNotificationCallback__lambda_6825ce5d1ace0209a4941c0102e86eff___::CIconLoadingNotificationCallback__lambda_6825ce5d1ace0209a4941c0102e86eff___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CIconLoadingNotificationCallback_CreateInstance__lambda_6825ce5d1ace0209a4941c0102e86eff_(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  void *v5; // rax
  __int64 (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // rax
  __int64 (__fastcall ***v7)(_QWORD, _QWORD, _QWORD); // rbx
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // r9
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  v5 = operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v5 )
  {
    v7 = 0LL;
    goto LABEL_6;
  }
  v6 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))CIconLoadingNotificationCallback__lambda_6825ce5d1ace0209a4941c0102e86eff___::CIconLoadingNotificationCallback__lambda_6825ce5d1ace0209a4941c0102e86eff___(
                                                           (__int64)v5,
                                                           a1);
  v7 = v6;
  if ( !v6 )
  {
LABEL_6:
    v9 = -2147024882;
    v10 = 2147942414LL;
    v11 = 85LL;
    goto LABEL_7;
  }
  v8 = (**v6)(v6, &GUID_09bd08f6_5805_4a9c_b795_a08c46164aea, a3);
  v9 = v8;
  if ( v8 >= 0 )
  {
    goto LABEL_8;
  }
  v10 = (unsigned int)v8;
  v11 = 86LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"pcshell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
    (const char *)v10);
LABEL_8:
  if ( v7 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v7)[2])(v7);
  }
  return v9;
}
