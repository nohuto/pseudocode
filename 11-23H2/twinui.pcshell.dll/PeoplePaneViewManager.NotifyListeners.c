/*
 * XREFs of ?NotifyListeners@PeoplePaneViewManager@@AEAAXW4PeoplePaneViewChange@@PEBGH@Z
 * Callers:
 *     ?AddedApplicationView@PeoplePaneViewManager@@AEAAJPEAUIApplicationView@@@Z
 *     ?FocusApplicationView@PeoplePaneViewManager@@AEAAJPEAUIApplicationView@@_N@Z
 *     ?HandleViewReady@PeoplePaneViewManager@@AEAAJHAEAV?$shared_ptr@UPeoplePaneViewInfo@@@std@@@Z
 *     ?RemovedApplicationView@PeoplePaneViewManager@@AEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     ??$PeoplePaneViewChanged@AEAW4PeoplePaneViewChange@@@CommonPeopleTelemetry@@SAXAEAW4PeoplePaneViewChange@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4f9db91f7b3ef4e45d712402b4d08f96___::CTaskWrapper__lambda_4f9db91f7b3ef4e45d712402b4d08f96_____lambda_4f9db91f7b3ef4e45d712402b4d08f96___
 */

// Hidden C++ exception states: #wind=1
void __fastcall PeoplePaneViewManager::NotifyListeners(__int64 a1, int a2, char *a3, int a4)
{
  int v8; // eax
  __int64 v9; // rax
  unsigned int v10; // edi
  void *v11; // rax
  __int64 v12; // rbx
  __int64 v13; // [rsp+38h] [rbp-19h] BYREF
  __int64 v14; // [rsp+40h] [rbp-11h]
  __int64 v15; // [rsp+48h] [rbp-9h]
  char v16; // [rsp+50h] [rbp-1h]
  __int64 v17; // [rsp+58h] [rbp+7h] BYREF
  int v18; // [rsp+60h] [rbp+Fh]
  _QWORD v19[3]; // [rsp+68h] [rbp+17h] BYREF
  char v20; // [rsp+80h] [rbp+2Fh]
  int v21; // [rsp+88h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]
  int v23; // [rsp+C0h] [rbp+6Fh] BYREF

  v23 = a2;
  CommonPeopleTelemetry::PeoplePaneViewChanged<enum PeoplePaneViewChange &>(&v23);
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0;
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&v13,
         a3,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1010LL,
      (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
      (const char *)(unsigned int)v8);
  }
  v17 = a1;
  v18 = a2;
  v19[1] = v14;
  v19[2] = v15;
  v9 = v13;
  v13 = 0LL;
  v15 = 0LL;
  v14 = 0LL;
  v19[0] = v9;
  v20 = 0;
  v16 = 1;
  v21 = a4;
  v10 = *(_DWORD *)(a1 + 516);
  v11 = operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v11 )
  {
    v12 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4f9db91f7b3ef4e45d712402b4d08f96___::CTaskWrapper__lambda_4f9db91f7b3ef4e45d712402b4d08f96_____lambda_4f9db91f7b3ef4e45d712402b4d08f96___(
            (__int64)v11,
            (__int64)&v17);
  }
  else
  {
    v12 = 0LL;
  }
  SHTaskPoolQueueTask(0LL, 2LL, v10, 0LL, v12, 0LL);
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
}
