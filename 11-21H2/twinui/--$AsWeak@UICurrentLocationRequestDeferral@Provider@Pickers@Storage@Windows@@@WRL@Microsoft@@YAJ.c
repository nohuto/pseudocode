/*
 * XREFs of ??$AsWeak@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@YAJPEAUICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@PEAVWeakRef@01@@Z @ 0x1803155F8
 * Callers:
 *     ??$_GetDeferral@VCCurrentLocationRequestDeferral@@@?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@IEAAJPEAPEAUICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x180316EB4 (--$_GetDeferral@VCCurrentLocationRequestDeferral@@@-$CDeferrableRequest@UICurrentLocationRequest.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::AsWeak<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // [rsp+20h] [rbp-10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+20h] BYREF
  __int64 v10; // [rsp+60h] [rbp+30h] BYREF
  __int64 v11; // [rsp+68h] [rbp+38h] BYREF

  v9 = 0LL;
  v3 = (**a1)(a1, &GUID_00000038_0000_0000_c000_000000000046, &v9);
  v4 = v9;
  if ( v3 < 0 )
  {
LABEL_2:
    if ( v4 )
    {
      v9 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    return (unsigned int)v3;
  }
  v10 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 24LL))(v9, &v10);
  if ( v3 < 0 )
  {
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v10);
    v4 = v9;
    goto LABEL_2;
  }
  v6 = v10;
  v11 = v10;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v11);
  v11 = 0LL;
  v8 = *a2;
  *a2 = v6;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v8);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v10);
  v7 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return 0LL;
}
