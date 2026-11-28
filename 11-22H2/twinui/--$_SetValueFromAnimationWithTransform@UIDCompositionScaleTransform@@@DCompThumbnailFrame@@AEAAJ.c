/*
 * XREFs of ??$_SetValueFromAnimationWithTransform@UIDCompositionScaleTransform@@@DCompThumbnailFrame@@AEAAJPEAUIDCompositionScaleTransform@@P81@EAAJPEAUIDCompositionAnimation@@@ZPEAUIUIAnimationVariable2@@HMM@Z @ 0x180212658
 * Callers:
 *     ?_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ @ 0x1801059AC (-_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIDCompositionAnimation@@@@YAXPEAPEAUIDCompositionAnimation@@@Z @ 0x180208200 (--$SafeRelease@UIDCompositionAnimation@@@@YAXPEAPEAUIDCompositionAnimation@@@Z.c)
 *     ??$Make@VCDCompositionVariableTransformer@@PEAUIDCompositionAnimation@@AEAMAEAM@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@$$QEAPEAUIDCompositionAnimation@@AEAM1@Z @ 0x1802125DC (--$Make@VCDCompositionVariableTransformer@@PEAUIDCompositionAnimation@@AEAMAEAM@Details@WRL@Micr.c)
 *     ??1?$ScopeExitFn@V_lambda_e1b6b570f3688fe001edf0d5836a41fb_@@@details@wil@@QEAA@XZ @ 0x180212868 (--1-$ScopeExitFn@V_lambda_e1b6b570f3688fe001edf0d5836a41fb_@@@details@wil@@QEAA@XZ.c)
 */

__int64 DCompThumbnailFrame::_SetValueFromAnimationWithTransform<IDCompositionScaleTransform>(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall *a3)(__int64, struct IDCompositionAnimation *),
        __int64 a4,
        int a5,
        ...)
{
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, struct IDCompositionAnimation **); // rbx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // r9
  int v19; // eax
  __int64 v21; // [rsp+20h] [rbp-30h] BYREF
  struct IDCompositionAnimation *v22; // [rsp+28h] [rbp-28h] BYREF
  __int128 v23; // [rsp+30h] [rbp-20h] BYREF
  __int128 *v24; // [rsp+40h] [rbp-10h] BYREF
  char v25; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  struct IDCompositionAnimation *v27; // [rsp+80h] [rbp+30h] BYREF
  __int64 v28; // [rsp+A8h] [rbp+58h] BYREF
  va_list va; // [rsp+A8h] [rbp+58h]
  va_list va1; // [rsp+B0h] [rbp+60h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v28 = va_arg(va1, _QWORD);
  v27 = 0LL;
  v23 = 0LL;
  v24 = &v23;
  v25 = 1;
  v9 = *(_QWORD *)(a1 + 48);
  v10 = *(__int64 (__fastcall **)(__int64, struct IDCompositionAnimation **))(*(_QWORD *)v9 + 184LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  v11 = v10(v9, &v27);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 231LL;
LABEL_11:
    v18 = (unsigned int)v11;
    goto LABEL_12;
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 48) + 184LL))(
          *(_QWORD *)(a1 + 48),
          (char *)&v23 + 8 * (1 - a5));
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 232LL;
    goto LABEL_11;
  }
  v22 = v27;
  v14 = Microsoft::WRL::Details::Make<CDCompositionVariableTransformer,IDCompositionAnimation *,float &,float &>(
          &v21,
          &v22,
          (float *)va,
          (float *)va1);
  v15 = *v14;
  *v14 = 0LL;
  v16 = a5;
  *((_QWORD *)&v23 + a5) = v15;
  v17 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  if ( !*((_QWORD *)&v23 + v16) )
  {
    v12 = -2147024882;
    v18 = 2147942414LL;
    v13 = 235LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      (const char *)v18);
    wil::details::ScopeExitFn<_lambda_e1b6b570f3688fe001edf0d5836a41fb_>::~ScopeExitFn<_lambda_e1b6b570f3688fe001edf0d5836a41fb_>(&v24);
    goto LABEL_16;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)a4 + 56LL))(a4, &v23, 2LL);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 237LL;
    goto LABEL_11;
  }
  v19 = a3(a2, v27);
  v12 = v19;
  if ( v19 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEF,
      (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      (const char *)(unsigned int)v19);
  SafeRelease<IDCompositionAnimation>((__int64 *)&v23);
  SafeRelease<IDCompositionAnimation>((__int64 *)&v23 + 1);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  return v12;
}
