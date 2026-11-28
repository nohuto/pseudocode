/*
 * XREFs of ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801F5B80
 * Callers:
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E3FA0 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E46C0 (-Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 *     ?SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z @ 0x1801F2F30 (-SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z.c)
 *     ?_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@@Z @ 0x1801F66CC (-_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimatio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$_InitializeVariable@V_lambda_e8c6be5eb6e2c729b6c178be56f640ab_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_e8c6be5eb6e2c729b6c178be56f640ab_@@@Z @ 0x1801EB360 (--$_InitializeVariable@V_lambda_e8c6be5eb6e2c729b6c178be56f640ab_@@@CDCompAbstractThumbnail@@AEA.c)
 *     ??$_InitializeVariable@V_lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32_@@@Z @ 0x1801EB4F4 (--$_InitializeVariable@V_lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32_@@@CDCompAbstractThumbnail@@AEA.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDCompAbstractThumbnail::_InitPositionAnimationVariables(CDCompAbstractThumbnail *this)
{
  __int64 *v2; // rsi
  __int64 v3; // rbx
  __int64 v4; // r8
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // rbx
  __int64 v9; // r8
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v12; // [rsp+50h] [rbp+20h] BYREF
  __int64 v13; // [rsp+58h] [rbp+28h] BYREF

  v2 = (__int64 *)((char *)this + 512);
  if ( !*((_QWORD *)this + 64) )
  {
    v13 = *((_QWORD *)this + 2);
    v3 = v13;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v13);
    v12 = v3;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
    v5 = CDCompAbstractThumbnail::_InitializeVariable<_lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32_>(
           (__int64)this,
           (__int64)this + 544,
           v4,
           v2,
           (_QWORD *)this + 14,
           &v12);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x32F,
        (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v5);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v13);
      return v6;
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v13);
  }
  if ( !*((_QWORD *)this + 62) )
  {
    v8 = *((_QWORD *)this + 9);
    v13 = v8;
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    v12 = v8;
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 62);
    v10 = CDCompAbstractThumbnail::_InitializeVariable<_lambda_e8c6be5eb6e2c729b6c178be56f640ab_>(
            (__int64)this,
            (__int64)this + 560,
            v9,
            (_QWORD *)this + 62,
            (_QWORD *)this + 15,
            &v12);
    v6 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x33A,
        (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      return v6;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  return 0LL;
}
