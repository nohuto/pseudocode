/*
 * XREFs of ?PushTarget@CGraphRenderingContext@CExternalEffectGraph@@QEAAJI@Z
 * Callers:
 *     _lambda_16c4919e5c7bc2115c075ef4a54f2434_::operator()
 *     _lambda_5d5aaaad4d10f157f91a33890a246c1f_::operator()
 *     std::_Func_impl_no_alloc__lambda_6dafb9ec696576b7ca181ab96f810b3b__long_CExternalEffectGraph::CGraphRenderingContext___::_Do_call
 * Callees:
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapRealization@@@Z
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4CDrawListBitmap@@QEAAAEAV0@$$QEAV0@@Z
 *     ?PushOffScreenRenderingLayer@CDrawingContext@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_F@@VDisplayId@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?reset@?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CExternalEffectGraph::CGraphRenderingContext::PushTarget(
        CExternalEffectGraph::CGraphRenderingContext *this,
        unsigned int a2)
{
  CDrawingContext *v2; // rbx
  __int64 v4; // rsi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  struct IBitmapRealization *v8; // rdx
  __int64 *v9; // rax
  _BYTE v11[8]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v12[32]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(CDrawingContext **)this;
  v14 = 0LL;
  v4 = a2;
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset(&v14);
  v5 = CDrawingContext::PushOffScreenRenderingLayer(
         v2,
         (CDeviceManager *)(*((_QWORD *)this + 2) + 1560LL),
         (struct D2D_SIZE_F *)this + 5,
         *((_DWORD *)this + 2),
         3,
         &v14);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      131LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\externaleffectgraph.cpp",
      (const char *)(unsigned int)v5);
  }
  else
  {
    v7 = v14;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 8LL))(v14, 1LL);
    *((_DWORD *)this + 9) = v4;
    if ( v7 )
    {
      v8 = (struct IBitmapRealization *)(*(int *)(*(_QWORD *)(v7 + 8) + 16LL) + v7 + 8);
    }
    else
    {
      v8 = 0LL;
    }
    v9 = (__int64 *)CDrawListBitmap::CDrawListBitmap((CDrawListBitmap *)v11, v8);
    CDrawListBitmap::operator=((__int64 *)(*((_QWORD *)this + 6) + 104 * v4), v9);
    wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)v12);
    wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)v11);
    v6 = 0;
  }
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v14);
  return v6;
}
