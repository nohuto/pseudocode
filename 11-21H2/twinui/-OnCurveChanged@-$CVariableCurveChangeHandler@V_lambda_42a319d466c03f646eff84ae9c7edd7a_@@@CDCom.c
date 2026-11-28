/*
 * XREFs of ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x1801EF720
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AABA0 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801E9520 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ??$Make@VCDCompositionVariableTransformer@@AEAPEAUIDCompositionAnimation@@HAEAM@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@AEAPEAUIDCompositionAnimation@@$$QEAHAEAM@Z @ 0x1801E9C70 (--$Make@VCDCompositionVariableTransformer@@AEAPEAUIDCompositionAnimation@@HAEAM@Details@WRL@Micr.c)
 *     ??$SafeRelease@UIDCompositionAnimation@@@@YAXPEAPEAUIDCompositionAnimation@@@Z @ 0x1801EAAA0 (--$SafeRelease@UIDCompositionAnimation@@@@YAXPEAPEAUIDCompositionAnimation@@@Z.c)
 *     ??R_lambda_42a319d466c03f646eff84ae9c7edd7a_@@QEBAJPEAPEAUIDCompositionAnimation@@H@Z @ 0x1801ED034 (--R_lambda_42a319d466c03f646eff84ae9c7edd7a_@@QEBAJPEAPEAUIDCompositionAnimation@@H@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_42a319d466c03f646eff84ae9c7edd7a_>::OnCurveChanged(
        __int64 a1,
        __int64 a2)
{
  unsigned int v3; // r15d
  int v4; // r12d
  size_t v5; // rax
  __int64 *v6; // rsi
  size_t v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rdi
  int (__fastcall *v10)(__int64, __int64 *); // rbx
  __int64 v11; // rbx
  int (__fastcall *v12)(__int64, _QWORD, _QWORD); // r14
  unsigned int v13; // r13d
  unsigned int v14; // ecx
  __int64 v15; // rbx
  __int64 *v16; // r14
  __int64 v17; // rax
  struct IDCompositionAnimation *v18; // r14
  HRESULT (__stdcall *QueryInterface)(IDCompositionAnimation *, const IID *const, void **); // rbx
  float *v20; // r9
  __int64 v21; // rbx
  unsigned int v23; // [rsp+20h] [rbp-49h] BYREF
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-41h] BYREF
  __int64 *v25; // [rsp+30h] [rbp-39h] BYREF
  __int64 v26; // [rsp+38h] [rbp-31h]
  __int64 v27; // [rsp+40h] [rbp-29h] BYREF
  struct IDCompositionAnimation **v28; // [rsp+48h] [rbp-21h]
  __int64 v29; // [rsp+50h] [rbp-19h]
  __int64 *v30; // [rsp+58h] [rbp-11h]
  _QWORD *v31; // [rsp+60h] [rbp-9h]
  GUID v32; // [rsp+68h] [rbp-1h] BYREF
  _QWORD v33[2]; // [rsp+78h] [rbp+Fh] BYREF

  v29 = a2;
  v26 = a1;
  v3 = 0;
  v23 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v23);
  if ( v4 >= 0 )
  {
    v5 = 8LL * v23;
    if ( !is_mul_ok(v23, 8uLL) )
      v5 = -1LL;
    v6 = (__int64 *)operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
    v30 = v6;
    v7 = 8LL * v23;
    if ( !is_mul_ok(v23, 8uLL) )
      v7 = -1LL;
    v8 = operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    v31 = v8;
    if ( v6 && v8 )
    {
      v4 = 0;
      v32 = GUID_NULL;
      v27 = 0LL;
      v10 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 144LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      if ( v10(a2, &v27) >= 0 )
      {
        v11 = v27;
        if ( v27 )
        {
          v24 = 0LL;
          v12 = *(int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v27 + 136LL);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v24);
          if ( v12(v11, &v24, 0LL) >= 0 )
          {
            v25 = 0LL;
            if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(&v24, (__int64 *)&v25) >= 0
              && (*(unsigned int (__fastcall **)(__int64 *))(*v25 + 32))(v25) )
            {
              v32 = *(GUID *)(*(__int64 (__fastcall **)(__int64 *, _QWORD *))(*v25 + 24))(v25, v33);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v24);
        }
      }
      v13 = 0;
      v14 = v23;
      if ( !v23 )
        goto LABEL_34;
      v15 = v26;
      do
      {
        v16 = &v6[v13];
        v25 = v16;
        *v16 = 0LL;
        v28 = (struct IDCompositionAnimation **)&v9[v13];
        *v28 = 0LL;
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v15 + 56) + 184LL))(*(_QWORD *)(v15 + 56));
          if ( v4 >= 0 )
          {
            v17 = *(_QWORD *)&v32.Data1 - *(_QWORD *)&GUID_NULL.Data1;
            if ( *(_QWORD *)&v32.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
              v17 = *(_QWORD *)v32.Data4 - *(_QWORD *)GUID_NULL.Data4;
            if ( v17 )
            {
              v24 = 0LL;
              v18 = *v28;
              QueryInterface = (*v28)->lpVtbl->QueryInterface;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
              if ( ((int (__fastcall *)(struct IDCompositionAnimation *, GUID *, _QWORD))QueryInterface)(
                     v18,
                     &GUID_aa869e19_9176_46f9_9d0c_bc98d6a23724,
                     &v24) >= 0 )
                ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), GUID *))(*v24)[10])(
                  v24,
                  &v32);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
              v16 = v25;
            }
            v20 = (float *)(*(_QWORD *)(v26 + 24) + 4LL * v13);
            LODWORD(v25) = 1;
            Microsoft::WRL::Details::Make<CDCompositionVariableTransformer,IDCompositionAnimation * &,int,float &>(
              v33,
              v28,
              (int *)&v25,
              v20);
            v21 = v33[0];
            if ( v33[0] )
              v4 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v33[0])(
                     v33[0],
                     &GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5,
                     v16);
            else
              v4 = -2147024882;
            if ( v21 )
            {
              v33[0] = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
            }
            v15 = v26;
          }
        }
        ++v13;
        v14 = v23;
      }
      while ( v13 < v23 );
      if ( v4 >= 0 )
      {
LABEL_34:
        v4 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v29 + 56LL))(v29, v6, v14);
        if ( v4 >= 0 )
          v4 = _lambda_42a319d466c03f646eff84ae9c7edd7a_::operator()((_QWORD *)(v26 + 40), v9);
        v14 = v23;
      }
      if ( v14 )
      {
        do
        {
          SafeRelease<IDCompositionAnimation>(&v6[v3]);
          SafeRelease<IDCompositionAnimation>(&v9[v3++]);
        }
        while ( v3 < v23 );
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    }
    else
    {
      v4 = -2147024882;
    }
    operator delete[](v9);
    operator delete[](v6);
  }
  return (unsigned int)v4;
}
