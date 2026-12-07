/*
 * XREFs of ?GetAccessibleObject@CMultitaskingViewElementBase@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@V?$CWeakReference@VCMultitaskingViewElementBase@@@WeakReference@@V12@AEAPEAVCMultitaskingViewElementBase@@@Details@WRL@Microsoft@@YAJPEAPEAV?$CWeakReference@VCMultitaskingViewElementBase@@@WeakReference@@AEAPEAVCMultitaskingViewElementBase@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapDecoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMultitaskingViewElementBase::GetAccessibleObject(
        CMultitaskingViewElementBase *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 *v6; // r15
  CMultitaskingViewElementBase **v7; // r14
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rdx
  __int64 (__fastcall *v11)(CMultitaskingViewElementBase *, CMultitaskingViewElementBase *, GUID *, __int64 *); // rdi
  CMultitaskingViewElementBase *v12; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  CMultitaskingViewElementBase *v15; // [rsp+60h] [rbp+8h] BYREF

  *a3 = 0LL;
  v6 = (__int64 *)((char *)this + 192);
  if ( !*((_QWORD *)this + 24) )
  {
    v7 = (CMultitaskingViewElementBase **)((char *)this + 184);
    if ( !*((_QWORD *)this + 23) )
    {
      v15 = this;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 23);
      v8 = Microsoft::WRL::Details::MakeAndInitialize<WeakReference::CWeakReference<CMultitaskingViewElementBase>,WeakReference::CWeakReference<CMultitaskingViewElementBase>,CMultitaskingViewElementBase * &>(
             v7,
             &v15);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          49LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h",
          (const char *)(unsigned int)v8);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          56LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h",
          (const char *)(unsigned int)v9);
      }
      if ( v9 < 0 )
      {
        v10 = 651LL;
LABEL_11:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v10,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
          (const char *)(unsigned int)v9);
        return (unsigned int)v9;
      }
    }
    v11 = *(__int64 (__fastcall **)(CMultitaskingViewElementBase *, CMultitaskingViewElementBase *, GUID *, __int64 *))(*(_QWORD *)this + 584LL);
    Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease(v6);
    v15 = *v7;
    v12 = v15;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v15);
    v9 = v11(this, v12, &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c, v6);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v15);
    if ( v9 < 0 )
    {
      v10 = 653LL;
      goto LABEL_11;
    }
  }
  v9 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))*v6)(*v6, a2, a3);
  if ( v9 < 0 )
  {
    v10 = 656LL;
    goto LABEL_11;
  }
  return (unsigned int)v9;
}
