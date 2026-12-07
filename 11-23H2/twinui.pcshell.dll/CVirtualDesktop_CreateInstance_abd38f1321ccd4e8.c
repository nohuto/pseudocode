/*
 * XREFs of ?CVirtualDesktop_CreateInstance@@YAJAEBU_GUID@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@0PEAPEAX@Z
 * Callers:
 *     ?CreateVirtualDesktop@CVirtualDesktopFactory@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callees:
 *     ??0CVirtualDesktop@@QEAA@AEBU_GUID@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@QEAAXPEAVCVirtualDesktop@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@U?$ChainInterfaces@UIVirtualDesktop2@@UIVirtualDesktop@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIWeakReferenceSource@@UIVirtualDesktopPrivate@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIApplicationViewIconLoader@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RuntimeClassInitialize@CVirtualDesktop@@QEAAJPEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktop_CreateInstance(
        const struct _GUID *a1,
        struct IVirtualDesktopVisibilityPolicy *a2,
        struct IVirtualDesktopLock *a3,
        struct _GUID *a4,
        void **a5)
{
  void **v9; // rsi
  CVirtualDesktop *v10; // rbx
  CVirtualDesktop *v11; // rax
  CVirtualDesktop *v12; // rax
  int v13; // eax
  int CanCastTo; // edi
  _DWORD *v15; // rcx
  __int64 v17; // rdx
  unsigned __int64 v18; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v9 = a5;
  *a5 = 0LL;
  v10 = 0LL;
  a5 = 0LL;
  v11 = (CVirtualDesktop *)operator new(144LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v11 )
  {
    v12 = CVirtualDesktop::CVirtualDesktop(v11, a1);
    Microsoft::WRL::ComPtr<CVirtualDesktop>::Attach((__int64 *)&a5, (__int64)v12);
    v10 = (CVirtualDesktop *)a5;
  }
  if ( !v10 )
  {
    CanCastTo = -2147024882;
    v17 = 243LL;
LABEL_18:
    v18 = (unsigned int)CanCastTo;
    goto LABEL_19;
  }
  v13 = CVirtualDesktop::RuntimeClassInitialize(v10, a2, a3);
  CanCastTo = v13;
  if ( v13 >= 0 )
  {
    *v9 = 0LL;
    if ( InlineIsEqualGUID(a4, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v15, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      *v9 = v10;
      (*(void (__fastcall **)(CVirtualDesktop *))(*(_QWORD *)v10 + 8LL))(v10);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,Microsoft::WRL::ChainInterfaces<IVirtualDesktop2,IVirtualDesktop,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IWeakReferenceSource,IVirtualDesktopPrivate,Microsoft::WRL::FtmBase>::CanCastTo(
                    (__int64)v10,
                    a4,
                    (__int64)v9);
      if ( CanCastTo >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)*v9 + 8LL))(*v9);
      }
    }
    if ( CanCastTo >= 0 )
    {
      CanCastTo = 0;
      goto LABEL_11;
    }
    v17 = 245LL;
    goto LABEL_18;
  }
  v18 = (unsigned int)v13;
  v17 = 244LL;
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v17,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktop.cpp",
    (const char *)v18);
LABEL_11:
  if ( v10 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IApplicationViewIconLoader,Microsoft::WRL::FtmBase>>::Release((__int64)v10);
  }
  return (unsigned int)CanCastTo;
}
