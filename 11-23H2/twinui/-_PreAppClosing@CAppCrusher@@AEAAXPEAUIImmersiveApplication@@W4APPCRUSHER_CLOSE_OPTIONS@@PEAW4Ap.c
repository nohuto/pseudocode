/*
 * XREFs of ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z @ 0x180007038
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x180009730 (-CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4.c)
 * Callees:
 *     ?_AppWantsSuspendOnClose@CAppCrusher@@AEAA_NPEBG@Z @ 0x18000F574 (-_AppWantsSuspendOnClose@CAppCrusher@@AEAA_NPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PeopleBar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180010B90 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PeopleBar@@@details@wil@@QEAAX_NW4Reporti.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIImmersiveApplicationArrayService2@@@?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationArrayService2@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800151C0 (--$As@UIImmersiveApplicationArrayService2@@@-$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Mi.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002309C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18004A60C (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x18004A6A0 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A5E0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     wil::details::functor_wrapper_void__lambda_bf382737b65cc1fec6b9cc7936ca7852__&_::functor_wrapper_void__lambda_bf382737b65cc1fec6b9cc7936ca7852__&_ @ 0x1800930AC (wil--details--functor_wrapper_void__lambda_bf382737b65cc1fec6b9cc7936ca7852__-_--functor_wrapper.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 CAppCrusher::_PreAppClosing(IUnknown **a1, struct IUnknown *a2, unsigned int a3, ...)
{
  _BYTE *v3; // rsi
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // rbx
  __int64 v7; // rdx
  __int64 v8; // rbx
  int (__fastcall *v9)(__int64, __int64, _BYTE **); // rdi
  _BYTE *v10; // rbx
  int (__fastcall *v11)(_BYTE *, _QWORD, GUID *, struct IUnknown **); // rdi
  _DWORD *v13; // rax
  void *v14; // rbx
  int (__fastcall *v15)(void *, unsigned __int16 *, _BYTE **); // rdi
  _BYTE *v16; // rbx
  int (__fastcall *v17)(_BYTE *, _QWORD, GUID *, struct IUnknown **); // rdi
  _DWORD *v18; // rax
  struct wil::details::IFunctorHost *v19; // r8
  struct IUnknown *v20; // [rsp+38h] [rbp-91h] BYREF
  __int64 v21; // [rsp+40h] [rbp-89h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-81h] BYREF
  unsigned __int16 *v23; // [rsp+50h] [rbp-79h] BYREF
  __int64 v24; // [rsp+58h] [rbp-71h]
  __int64 v25; // [rsp+60h] [rbp-69h]
  _QWORD v26[2]; // [rsp+68h] [rbp-61h] BYREF
  __int64 v27; // [rsp+78h] [rbp-51h] BYREF
  _QWORD v28[4]; // [rsp+80h] [rbp-49h] BYREF
  struct DiagnosticsInfo v29; // [rsp+A0h] [rbp-29h] BYREF
  const char *v30; // [rsp+A8h] [rbp-21h]
  __int64 v31; // [rsp+B0h] [rbp-19h]
  __int16 v32; // [rsp+B8h] [rbp-11h]
  char v33[8]; // [rsp+C0h] [rbp-9h] BYREF
  __int64 v34; // [rsp+C8h] [rbp-1h]
  int v35; // [rsp+D4h] [rbp+Bh]
  struct DiagnosticsInfo retaddr; // [rsp+120h] [rbp+57h]
  void *v37; // [rsp+128h] [rbp+5Fh] BYREF
  struct IUnknown *v38; // [rsp+130h] [rbp+67h] BYREF
  unsigned int v39; // [rsp+138h] [rbp+6Fh] BYREF
  _DWORD *v40; // [rsp+140h] [rbp+77h] BYREF
  va_list va; // [rsp+140h] [rbp+77h]
  _BYTE *v42; // [rsp+148h] [rbp+7Fh] BYREF
  va_list va1; // [rsp+148h] [rbp+7Fh]
  va_list va2; // [rsp+150h] [rbp+87h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v40 = va_arg(va1, _DWORD *);
  va_copy(va2, va1);
  v42 = va_arg(va2, _BYTE *);
  v39 = a3;
  v38 = a2;
  v3 = v42;
  *v40 = 1;
  ppvOut = 0LL;
  *v3 = 0;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&ppvOut);
  if ( IUnknown_QueryService(a1[4], &IID_IProjectionManager, &GUID_d9cd01a5_a926_412d_a6cd_c3b51c2a9bc8, &ppvOut) >= 0 )
  {
    v39 = 0;
    (*(void (__fastcall **)(void *, struct IUnknown *, unsigned int *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, v38, &v39);
  }
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v27 = -1LL;
  v21 = 0LL;
  QueryInterface = v38->QueryInterface;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
  if ( ((int (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
         v38,
         &GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3,
         &v21) >= 0 )
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 24LL))(v21, &v27);
  AddRef = v38->__vftable[1].AddRef;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v23);
  v24 = -1LL;
  v25 = -1LL;
  if ( ((int (__fastcall *)(struct IUnknown *, unsigned __int16 **))AddRef)(v38, &v23) >= 0 )
  {
    v37 = 0LL;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v37);
    if ( IUnknown_QueryService(
           a1[4],
           (const GUID *const)&SID_ImmersiveApplicationArrayService,
           &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
           &v37) < 0 )
    {
LABEL_29:
      v28[0] = a1;
      v28[1] = &v23;
      va_copy((va_list)&v28[2], va);
      v28[3] = &v38;
      v29 = retaddr;
      v30 = "shell\\twinui\\appcrusher\\lib\\appcrusher.cpp";
      v32 = 898;
      v31 = 0LL;
      LOBYTE(v7) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_PeopleBar>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_PeopleBar>::GetImpl'::`2'::impl,
        v7);
      wil::details::functor_wrapper_void__lambda_bf382737b65cc1fec6b9cc7936ca7852____::functor_wrapper_void__lambda_bf382737b65cc1fec6b9cc7936ca7852____(
        v26,
        v28);
      wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v33, 0x60F183u, &v29);
      wil::details::RunFunctor((wil::details *)v26, (struct wil::details::IFunctor *)v33, v19);
      if ( v34 )
        *(_DWORD *)(v34 + 16) = v35;
      if ( CAppCrusher::_AppWantsSuspendOnClose((CAppCrusher *)a1, v23) )
      {
        *v40 = 0;
        ((void (__fastcall *)(struct IUnknown *, __int64))v38->__vftable[10].QueryInterface)(v38, 2LL);
      }
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v37);
      goto LABEL_19;
    }
    v42 = 0LL;
    v26[0] = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService>::As<IImmersiveApplicationArrayService2>(
                &v37,
                v26) < 0
      || (v8 = v26[0],
          v9 = *(int (__fastcall **)(__int64, __int64, _BYTE **))(*(_QWORD *)v26[0] + 24LL),
          Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((_BYTE **)va1),
          v9(v8, v27, (_BYTE **)va1) < 0) )
    {
      v14 = v37;
      v15 = *(int (__fastcall **)(void *, unsigned __int16 *, _BYTE **))(*(_QWORD *)v37 + 40LL);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((_BYTE **)va1);
      if ( v15(v14, v23, (_BYTE **)va1) < 0 )
        goto LABEL_15;
      v20 = 0LL;
      if ( (*(int (__fastcall **)(_BYTE *, unsigned int *))(*(_QWORD *)v42 + 24LL))(v42, &v39) >= 0 )
      {
        if ( v39 > 1
          || v39 == 1
          && (v16 = v42,
              v17 = *(int (__fastcall **)(_BYTE *, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v42 + 32LL),
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20),
              v17(v16, 0LL, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v20) >= 0)
          && !(unsigned int)SHIsSameObject(v38, v20) )
        {
          v18 = v40;
          *v3 = 1;
          *v18 = 0;
        }
      }
    }
    else
    {
      v20 = 0LL;
      if ( (*(int (__fastcall **)(_BYTE *, unsigned int *))(*(_QWORD *)v42 + 24LL))(v42, &v39) >= 0 )
      {
        if ( v39 > 1
          || v39 == 1
          && (v10 = v42,
              v11 = *(int (__fastcall **)(_BYTE *, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v42 + 32LL),
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20),
              v11(v10, 0LL, &GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3, &v20) >= 0)
          && !(unsigned int)SHIsSameObject(v38, v20) )
        {
          v13 = v40;
          *v3 = 1;
          *v13 = 0;
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
LABEL_15:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v26);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((_BYTE **)va1);
    goto LABEL_29;
  }
LABEL_19:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v23);
  return Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&ppvOut);
}
