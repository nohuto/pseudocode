/*
 * XREFs of ??$_SetValueFromAnimationWithTransform@UIDCompositionScaleTransform@@@DCompThumbnailFrame@@AEAAJPEAUIDCompositionScaleTransform@@P81@EAAJPEAUIDCompositionAnimation@@@ZPEAUIUIAnimationVariable2@@HMM@Z @ 0x1801F6918
 * Callers:
 *     ?_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ @ 0x1800E5136 (-_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIDCompositionAnimation@@@@YAXPEAPEAUIDCompositionAnimation@@@Z @ 0x1801EAAA0 (--$SafeRelease@UIDCompositionAnimation@@@@YAXPEAPEAUIDCompositionAnimation@@@Z.c)
 *     ??$Make@VCDCompositionVariableTransformer@@PEAUIDCompositionAnimation@@AEAMAEAM@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@$$QEAPEAUIDCompositionAnimation@@AEAM1@Z @ 0x1801F689C (--$Make@VCDCompositionVariableTransformer@@PEAUIDCompositionAnimation@@AEAMAEAM@Details@WRL@Micr.c)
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
  __int64 v15; // rdx
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v20; // [rsp+20h] [rbp-30h] BYREF
  struct IDCompositionAnimation *v21; // [rsp+28h] [rbp-28h] BYREF
  __int128 v22; // [rsp+30h] [rbp-20h] BYREF
  __int128 *v23; // [rsp+40h] [rbp-10h]
  char v24; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  struct IDCompositionAnimation *v26; // [rsp+80h] [rbp+30h] BYREF
  __int64 v27; // [rsp+A8h] [rbp+58h] BYREF
  va_list va; // [rsp+A8h] [rbp+58h]
  va_list va1; // [rsp+B0h] [rbp+60h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v27 = va_arg(va1, _QWORD);
  v26 = 0LL;
  v22 = 0LL;
  v23 = &v22;
  v24 = 1;
  v9 = *(_QWORD *)(a1 + 48);
  v10 = *(__int64 (__fastcall **)(__int64, struct IDCompositionAnimation **))(*(_QWORD *)v9 + 184LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  v11 = v10(v9, &v26);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 231LL;
LABEL_13:
    v18 = (unsigned int)v11;
    goto LABEL_14;
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 48) + 184LL))(
          *(_QWORD *)(a1 + 48),
          (char *)&v22 + 8 * (1 - a5));
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 232LL;
    goto LABEL_13;
  }
  v21 = v26;
  v14 = Microsoft::WRL::Details::Make<CDCompositionVariableTransformer,IDCompositionAnimation *,float &,float &>(
          &v20,
          &v21,
          (float *)va,
          (float *)va1);
  v15 = *v14;
  *v14 = 0LL;
  v16 = a5;
  *((_QWORD *)&v22 + a5) = v15;
  v17 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    v15 = *((_QWORD *)&v22 + v16);
  }
  if ( !v15 )
  {
    v12 = -2147024882;
    v18 = 2147942414LL;
    v13 = 235LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      (const char *)v18);
    goto LABEL_15;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)a4 + 56LL))(a4, &v22, 2LL);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 237LL;
    goto LABEL_13;
  }
  v11 = a3(a2, v26);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 239LL;
    goto LABEL_13;
  }
LABEL_15:
  SafeRelease<IDCompositionAnimation>((__int64 *)&v22);
  SafeRelease<IDCompositionAnimation>((__int64 *)&v22 + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  return v12;
}
