/*
 * XREFs of ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x18020C560
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C6A4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x180206E04 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ??$Make@VCDCompositionVariableTransformer@@AEAPEAUIDCompositionAnimation@@HAEAM@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@AEAPEAUIDCompositionAnimation@@$$QEAHAEAM@Z @ 0x180207554 (--$Make@VCDCompositionVariableTransformer@@AEAPEAUIDCompositionAnimation@@HAEAM@Details@WRL@Micr.c)
 *     ??$SafeRelease@UIDCompositionAnimation@@@@YAXPEAPEAUIDCompositionAnimation@@@Z @ 0x180208200 (--$SafeRelease@UIDCompositionAnimation@@@@YAXPEAPEAUIDCompositionAnimation@@@Z.c)
 *     ??R_lambda_42a319d466c03f646eff84ae9c7edd7a_@@QEBA@PEAPEAUIDCompositionAnimation@@H@Z @ 0x180209DCC (--R_lambda_42a319d466c03f646eff84ae9c7edd7a_@@QEBA@PEAPEAUIDCompositionAnimation@@H@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_42a319d466c03f646eff84ae9c7edd7a_>::OnCurveChanged(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r13
  unsigned int v3; // r15d
  int v4; // r12d
  size_t v5; // rax
  char *v6; // rsi
  size_t v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  int (__fastcall *v10)(__int64, __int64 *); // rdi
  __int64 v11; // rdi
  int (__fastcall *v12)(__int64, _QWORD, _QWORD); // r14
  unsigned int v13; // edi
  unsigned int v14; // ecx
  float *v15; // r9
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // r14
  unsigned int v18; // [rsp+20h] [rbp-60h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-58h] BYREF
  __int64 v20; // [rsp+30h] [rbp-50h] BYREF
  __int64 v21; // [rsp+38h] [rbp-48h] BYREF
  __int64 v22; // [rsp+40h] [rbp-40h]
  __int64 v23; // [rsp+48h] [rbp-38h]
  char *v24; // [rsp+50h] [rbp-30h]
  void *v25; // [rsp+58h] [rbp-28h]
  __int64 *v26; // [rsp+60h] [rbp-20h] BYREF

  v2 = a2;
  v23 = a2;
  v22 = a1;
  v3 = 0;
  v18 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v18);
  if ( v4 >= 0 )
  {
    v5 = 8LL * v18;
    if ( !is_mul_ok(v18, 8uLL) )
      v5 = -1LL;
    v6 = (char *)operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
    v24 = v6;
    v7 = 8LL * v18;
    if ( !is_mul_ok(v18, 8uLL) )
      v7 = -1LL;
    v8 = operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    v25 = v8;
    if ( !v6 || !v8 )
    {
      v4 = -2147024882;
LABEL_34:
      operator delete[](v9);
      operator delete[](v6);
      return (unsigned int)v4;
    }
    v4 = 0;
    v21 = 0LL;
    v10 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 144LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    if ( v10(v2, &v21) >= 0 )
    {
      v11 = v21;
      if ( v21 )
      {
        v19 = 0LL;
        v12 = *(int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v21 + 136LL);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v19);
        if ( v12(v11, &v19, 0LL) >= 0 )
        {
          v20 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(&v19, &v20) >= 0
            && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v20 + 32LL))(v20) )
          {
            (*(void (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v20 + 24LL))(v20, &v26);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v19);
      }
    }
    v13 = 0;
    v14 = v18;
    if ( v18 )
    {
      do
      {
        v26 = (__int64 *)&v6[8 * v13];
        *v26 = 0LL;
        v9[v13] = 0LL;
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(v22 + 56) + 184LL))(
                 *(_QWORD *)(v22 + 56),
                 &v9[v13]);
          if ( v4 >= 0 )
          {
            v15 = (float *)(*(_QWORD *)(v22 + 24) + 4LL * v13);
            LODWORD(v20) = 1;
            Microsoft::WRL::Details::Make<CDCompositionVariableTransformer,IDCompositionAnimation * &,int,float &>(
              &v19,
              (struct IDCompositionAnimation **)&v9[v13],
              (int *)&v20,
              v15);
            v16 = v19;
            v4 = v19 ? (**v19)(v19, &GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5, v26) : -2147024882;
            if ( v16 )
            {
              v19 = 0LL;
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v16)[2])(v16);
            }
          }
        }
        ++v13;
        v14 = v18;
      }
      while ( v13 < v18 );
      if ( v4 < 0 )
        goto LABEL_30;
      v2 = v23;
    }
    v4 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD))(*(_QWORD *)v2 + 56LL))(v2, v6, v14);
    if ( v4 >= 0 )
      v4 = _lambda_42a319d466c03f646eff84ae9c7edd7a_::operator()((_QWORD *)(v22 + 40), v9);
    v14 = v18;
LABEL_30:
    if ( v14 )
    {
      do
      {
        SafeRelease<IDCompositionAnimation>((__int64 *)&v6[8 * v3]);
        SafeRelease<IDCompositionAnimation>(&v9[v3++]);
      }
      while ( v3 < v18 );
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    goto LABEL_34;
  }
  return (unsigned int)v4;
}
