/*
 * XREFs of ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_2af34bda962d482dce883167c0ea6ef8_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x18020BC20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CB0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C554 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x180206894 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ??$Make@VCDCompositionVariableTransformer@@AEAPEAUIDCompositionAnimation@@HAEAM@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@AEAPEAUIDCompositionAnimation@@$$QEAHAEAM@Z @ 0x180206FE4 (--$Make@VCDCompositionVariableTransformer@@AEAPEAUIDCompositionAnimation@@HAEAM@Details@WRL@Micr.c)
 *     ??$SafeRelease@UIDCompositionAnimation@@@@YAXPEAPEAUIDCompositionAnimation@@@Z @ 0x180207C90 (--$SafeRelease@UIDCompositionAnimation@@@@YAXPEAPEAUIDCompositionAnimation@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_2af34bda962d482dce883167c0ea6ef8_>::OnCurveChanged(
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
  _QWORD *v9; // rdi
  int (__fastcall *v10)(__int64, __int64 *); // rbx
  __int64 v11; // rbx
  int (__fastcall *v12)(__int64, _QWORD, _QWORD); // r14
  unsigned int v13; // ebx
  unsigned int v14; // ecx
  float *v15; // r9
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // r14
  int v17; // eax
  unsigned int v19; // [rsp+20h] [rbp-60h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-58h] BYREF
  __int64 v21; // [rsp+30h] [rbp-50h] BYREF
  __int64 v22; // [rsp+38h] [rbp-48h] BYREF
  __int64 v23; // [rsp+40h] [rbp-40h]
  __int64 v24; // [rsp+48h] [rbp-38h]
  char *v25; // [rsp+50h] [rbp-30h]
  _QWORD *v26; // [rsp+58h] [rbp-28h]
  __int64 *v27; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v2 = a2;
  v24 = a2;
  v23 = a1;
  v3 = 0;
  v19 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v19);
  if ( v4 >= 0 )
  {
    v5 = 8LL * v19;
    if ( !is_mul_ok(v19, 8uLL) )
      v5 = -1LL;
    v6 = (char *)operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
    v25 = v6;
    v7 = 8LL * v19;
    if ( !is_mul_ok(v19, 8uLL) )
      v7 = -1LL;
    v8 = operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    v26 = v8;
    if ( !v6 || !v8 )
    {
      v4 = -2147024882;
LABEL_35:
      operator delete[](v9);
      operator delete[](v6);
      return (unsigned int)v4;
    }
    v4 = 0;
    v22 = 0LL;
    v10 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 144LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    if ( v10(v2, &v22) >= 0 )
    {
      v11 = v22;
      if ( v22 )
      {
        v20 = 0LL;
        v12 = *(int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v22 + 136LL);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v20);
        if ( v12(v11, &v20, 0LL) >= 0 )
        {
          v21 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(&v20, &v21) >= 0
            && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v21 + 32LL))(v21) )
          {
            (*(void (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v21 + 24LL))(v21, &v27);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v20);
      }
    }
    v13 = 0;
    v14 = v19;
    if ( v19 )
    {
      do
      {
        v27 = (__int64 *)&v6[8 * v13];
        *v27 = 0LL;
        v9[v13] = 0LL;
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(v23 + 56) + 184LL))(
                 *(_QWORD *)(v23 + 56),
                 &v9[v13]);
          if ( v4 >= 0 )
          {
            v15 = (float *)(*(_QWORD *)(v23 + 24) + 4LL * v13);
            LODWORD(v21) = 1;
            Microsoft::WRL::Details::Make<CDCompositionVariableTransformer,IDCompositionAnimation * &,int,float &>(
              &v20,
              (struct IDCompositionAnimation **)&v9[v13],
              (int *)&v21,
              v15);
            v16 = v20;
            v4 = v20 ? (**v20)(v20, &GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5, v27) : -2147024882;
            if ( v16 )
            {
              v20 = 0LL;
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v16)[2])(v16);
            }
          }
        }
        ++v13;
        v14 = v19;
      }
      while ( v13 < v19 );
      if ( v4 < 0 )
        goto LABEL_31;
      v2 = v24;
    }
    v4 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD))(*(_QWORD *)v2 + 56LL))(v2, v6, v14);
    if ( v4 >= 0 )
    {
      v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v23 + 40) + 24LL))(*(_QWORD *)(v23 + 40), *v9);
      v4 = v17;
      if ( v17 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x35C,
          (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (const char *)(unsigned int)v17);
    }
    v14 = v19;
LABEL_31:
    if ( v14 )
    {
      do
      {
        SafeRelease<IDCompositionAnimation>((__int64 *)&v6[8 * v3]);
        SafeRelease<IDCompositionAnimation>(&v9[v3++]);
      }
      while ( v3 < v19 );
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    goto LABEL_35;
  }
  return (unsigned int)v4;
}
