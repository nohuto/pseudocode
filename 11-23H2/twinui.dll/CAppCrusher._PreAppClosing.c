/*
 * XREFs of ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z
 * Callees:
 *     ??$As@UIImmersiveApplicationArrayService2@@@?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationArrayService2@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z
 *     ?_AppWantsSuspendOnClose@CAppCrusher@@AEAA_NPEBG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PeopleBar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::functor_wrapper_void__lambda_bf382737b65cc1fec6b9cc7936ca7852__&_::functor_wrapper_void__lambda_bf382737b65cc1fec6b9cc7936ca7852__&_
 */

__int64 CAppCrusher::_PreAppClosing(IUnknown **a1, struct IUnknown *a2, unsigned int a3, ...)
{
  _BYTE *v3; // rsi
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  ULONG (__cdecl *AddRef)(IUnknown *); // rbx
  __int64 v7; // r8
  int *v8; // r9
  __int64 v9; // rbx
  int (__fastcall *v10)(__int64, __int64, _BYTE **); // rdi
  __int64 v11; // rbx
  int (__fastcall *v12)(__int64, _QWORD, GUID *, struct IUnknown **); // rdi
  _DWORD *v14; // rax
  void *v15; // rbx
  int (__fastcall *v16)(void *, unsigned __int16 *, _BYTE **); // rdi
  __int64 v17; // rbx
  int (__fastcall *v18)(__int64, _QWORD, GUID *, struct IUnknown **); // rdi
  _DWORD *v19; // rax
  struct wil::details::IFunctorHost *v20; // r8
  struct IUnknown *v21; // [rsp+38h] [rbp-91h] BYREF
  __int64 v22; // [rsp+40h] [rbp-89h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-81h] BYREF
  unsigned __int16 *v24; // [rsp+50h] [rbp-79h] BYREF
  __int64 v25; // [rsp+58h] [rbp-71h]
  __int64 v26; // [rsp+60h] [rbp-69h]
  __int64 v27[2]; // [rsp+68h] [rbp-61h] BYREF
  __int64 v28; // [rsp+78h] [rbp-51h] BYREF
  _QWORD v29[4]; // [rsp+80h] [rbp-49h] BYREF
  struct DiagnosticsInfo v30; // [rsp+A0h] [rbp-29h] BYREF
  const char *v31; // [rsp+A8h] [rbp-21h]
  __int64 v32; // [rsp+B0h] [rbp-19h]
  __int16 v33; // [rsp+B8h] [rbp-11h]
  _BYTE v34[8]; // [rsp+C0h] [rbp-9h] BYREF
  __int64 v35; // [rsp+C8h] [rbp-1h]
  int v36; // [rsp+D4h] [rbp+Bh]
  struct DiagnosticsInfo retaddr; // [rsp+120h] [rbp+57h]
  void *v38; // [rsp+128h] [rbp+5Fh] BYREF
  struct IUnknown *v39; // [rsp+130h] [rbp+67h] BYREF
  unsigned int v40; // [rsp+138h] [rbp+6Fh] BYREF
  _DWORD *v41; // [rsp+140h] [rbp+77h] BYREF
  va_list va; // [rsp+140h] [rbp+77h]
  _BYTE *v43; // [rsp+148h] [rbp+7Fh] BYREF
  va_list va1; // [rsp+148h] [rbp+7Fh]
  va_list va2; // [rsp+150h] [rbp+87h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v41 = va_arg(va1, _DWORD *);
  va_copy(va2, va1);
  v43 = va_arg(va2, _BYTE *);
  v40 = a3;
  v39 = a2;
  v3 = v43;
  *v41 = 1;
  ppvOut = 0LL;
  *v3 = 0;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(a1[4], &IID_IProjectionManager, &GUID_d9cd01a5_a926_412d_a6cd_c3b51c2a9bc8, &ppvOut) >= 0 )
  {
    v40 = 0;
    (*(void (__fastcall **)(void *, struct IUnknown *, unsigned int *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, v39, &v40);
  }
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v28 = -1LL;
  v22 = 0LL;
  QueryInterface = v39->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
  if ( ((int (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
         v39,
         &GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3,
         &v22) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v22 + 24LL))(v22, &v28);
  }
  AddRef = v39->lpVtbl[1].AddRef;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  v25 = -1LL;
  v26 = -1LL;
  if ( ((int (__fastcall *)(struct IUnknown *, unsigned __int16 **))AddRef)(v39, &v24) >= 0 )
  {
    v38 = 0LL;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v38);
    if ( IUnknown_QueryService(
           a1[4],
           (const GUID *const)&SID_ImmersiveApplicationArrayService,
           &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
           &v38) < 0 )
    {
LABEL_29:
      v29[0] = a1;
      v29[1] = &v24;
      va_copy((va_list)&v29[2], va);
      v29[3] = &v39;
      v30 = retaddr;
      v31 = "shell\\twinui\\appcrusher\\lib\\appcrusher.cpp";
      v33 = 898;
      v32 = 0LL;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_PeopleBar>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_PeopleBar>::GetImpl'::`2'::impl,
        1u,
        v7,
        v8);
      wil::details::functor_wrapper_void__lambda_bf382737b65cc1fec6b9cc7936ca7852____::functor_wrapper_void__lambda_bf382737b65cc1fec6b9cc7936ca7852____(
        (wil::details::IFunctor *)v27,
        (__int64)v29);
      wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v34, 6353283, &v30);
      wil::details::RunFunctor((wil::details *)v27, (struct wil::details::IFunctor *)v34, v20);
      if ( v35 )
      {
        *(_DWORD *)(v35 + 16) = v36;
      }
      if ( CAppCrusher::_AppWantsSuspendOnClose(a1, v24) )
      {
        *v41 = 0;
        ((void (__fastcall *)(struct IUnknown *, __int64))v39->lpVtbl[10].QueryInterface)(v39, 2LL);
      }
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v38);
      goto LABEL_19;
    }
    v43 = 0LL;
    v27[0] = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService>::As<IImmersiveApplicationArrayService2>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v38,
                v27) < 0
      || (v9 = v27[0],
          v10 = *(int (__fastcall **)(__int64, __int64, _BYTE **))(*(_QWORD *)v27[0] + 24LL),
          Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)va1),
          v10(v9, v28, (_BYTE **)va1) < 0) )
    {
      v15 = v38;
      v16 = *(int (__fastcall **)(void *, unsigned __int16 *, _BYTE **))(*(_QWORD *)v38 + 40LL);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)va1);
      if ( v16(v15, v24, (_BYTE **)va1) < 0 )
      {
        goto LABEL_15;
      }
      v21 = 0LL;
      if ( (*(int (__fastcall **)(_BYTE *, unsigned int *))(*(_QWORD *)v43 + 24LL))(v43, &v40) >= 0 )
      {
        if ( v40 > 1
          || v40 == 1
          && (v17 = (__int64)v43,
              v18 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v43 + 32LL),
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21),
              v18(v17, 0LL, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v21) >= 0)
          && !(unsigned int)SHIsSameObject(v39, v21) )
        {
          v19 = v41;
          *v3 = 1;
          *v19 = 0;
        }
      }
    }
    else
    {
      v21 = 0LL;
      if ( (*(int (__fastcall **)(_BYTE *, unsigned int *))(*(_QWORD *)v43 + 24LL))(v43, &v40) >= 0 )
      {
        if ( v40 > 1
          || v40 == 1
          && (v11 = (__int64)v43,
              v12 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v43 + 32LL),
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21),
              v12(v11, 0LL, &GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3, &v21) >= 0)
          && !(unsigned int)SHIsSameObject(v39, v21) )
        {
          v14 = v41;
          *v3 = 1;
          *v14 = 0;
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
LABEL_15:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v27);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)va1);
    goto LABEL_29;
  }
LABEL_19:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  return Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
}
