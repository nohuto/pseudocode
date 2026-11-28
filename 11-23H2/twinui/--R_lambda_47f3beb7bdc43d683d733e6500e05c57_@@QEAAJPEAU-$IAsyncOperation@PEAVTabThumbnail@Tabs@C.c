/*
 * XREFs of ??R_lambda_47f3beb7bdc43d683d733e6500e05c57_@@QEAAJPEAU?$IAsyncOperation@PEAVTabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Foundation@Windows@@W4AsyncStatus@23ABI@@@Z @ 0x1802099AC
 * Callers:
 *     ?Invoke@?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IAsyncOperationCompletedHandler@PEAVTabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Foundation@Windows@@UIUnknown@@@WRL@Microsoft@@V_lambda_47f3beb7bdc43d683d733e6500e05c57_@@$0?0PEAU?$IAsyncOperation@PEAVTabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Foundation@Windows@@W4AsyncStatus@67ABI@@@?$DelegateArgTraits@P8?$IAsyncOperationCompletedHandler_impl@U?$AggregateType@PEAVTabThumbnail@Tabs@ComposableShell@Internal@Windows@@PEAUITabThumbnail@2345@@Internal@Foundation@Windows@@@Foundation@Windows@@EAAJPEAU?$IAsyncOperation@PEAVTabThumbnail@Tabs@ComposableShell@Internal@Windows@@@23@W4AsyncStatus@23ABI@@@Z@Details@WRL@Microsoft@@UEAAJPEAU?$IAsyncOperation@PEAVTabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Foundation@Windows@@W4AsyncStatus@78ABI@@@Z @ 0x18020BB90 (-Invoke@-$DelegateInvokeHelper@U-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft_ea_18020BB90.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$CallAndHandleErrorsWithReturnType@XAEAV_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_@@AEAJPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@$0A@@details@wil@@YAJAEAV_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_@@AEAJ$$QEAPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z @ 0x180206AFC (--$CallAndHandleErrorsWithReturnType@XAEAV_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_@@AEAJPEAUITa.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _lambda_47f3beb7bdc43d683d733e6500e05c57_::operator()(
        CDCompShellTabThumbnail **a1,
        __int64 *a2,
        int a3)
{
  __int64 v5; // rdi
  const char *v6; // r9
  int v7; // eax
  unsigned int v8; // ebx
  struct Windows::Internal::ComposableShell::Tabs::ITabThumbnail *v9; // rcx
  struct Windows::Internal::ComposableShell::Tabs::ITabThumbnail *v11; // [rsp+40h] [rbp+20h] BYREF
  int v12; // [rsp+50h] [rbp+30h] BYREF
  struct Windows::Internal::ComposableShell::Tabs::ITabThumbnail *v13; // [rsp+58h] [rbp+38h] BYREF

  v13 = 0LL;
  v5 = *a2;
  if ( a3 == 1 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64 *, struct Windows::Internal::ComposableShell::Tabs::ITabThumbnail **))(v5 + 64))(
            a2,
            &v13);
  }
  else
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
    v12 = (*(__int64 (__fastcall **)(__int64 *, GUID *, struct Windows::Internal::ComposableShell::Tabs::ITabThumbnail **))v5)(
            a2,
            &GUID_00000036_0000_0000_c000_000000000046,
            &v11);
    if ( v12 >= 0 )
    {
      v12 = -2147418113;
      v7 = (*(__int64 (__fastcall **)(struct Windows::Internal::ComposableShell::Tabs::ITabThumbnail *, int *))(*(_QWORD *)v11 + 64LL))(
             v11,
             &v12);
      if ( v7 >= 0 )
        v7 = v12;
      v12 = v7;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
  }
  v11 = v13;
  v8 = wil::details::CallAndHandleErrorsWithReturnType<void,_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_ &,long &,Windows::Internal::ComposableShell::Tabs::ITabThumbnail *,0>(
         a1,
         &v12,
         &v11,
         v6);
  v9 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(struct Windows::Internal::ComposableShell::Tabs::ITabThumbnail *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v8;
}
