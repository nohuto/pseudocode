/*
 * XREFs of ?RuntimeClassInitialize@CGlobalRudeWindowManager@@QEAAJPEAUIRudeWindowWin32Functions@@@Z @ 0x1800433A0
 * Callers:
 *     ??$MakeAndInitialize@VCGlobalRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WRL@Microsoft@@YAJPEAPEAVCGlobalRudeWindowManager@@AEAPEAUIRudeWindowWin32Functions@@@Z @ 0x180050998 (--$MakeAndInitialize@VCGlobalRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x180037DF0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ??4?$shared_ptr@Vsrwlock@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180043934 (--4-$shared_ptr@Vsrwlock@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4?$ComPtr@UIRudeWindowWin32Functions@@@WRL@Microsoft@@QEAAAEAV012@PEAUIRudeWindowWin32Functions@@@Z @ 0x180043D58 (--4-$ComPtr@UIRudeWindowWin32Functions@@@WRL@Microsoft@@QEAAAEAV012@PEAUIRudeWindowWin32Function.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004F2D0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Reset0@?$_Ptr_base@Vsrwlock@wil@@@std@@QEAAXPEAVsrwlock@wil@@PEAV_Ref_count_base@2@@Z @ 0x18008ED04 (-_Reset0@-$_Ptr_base@Vsrwlock@wil@@@std@@QEAAXPEAVsrwlock@wil@@PEAV_Ref_count_base@2@@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18009B59C (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CGlobalRudeWindowManager::RuntimeClassInitialize(
        CGlobalRudeWindowManager *this,
        struct IRudeWindowWin32Functions *a2)
{
  __int64 *v3; // rdi
  _DWORD *v4; // rax
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, _QWORD, GUID *, __int64 *); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-88h]
  __int64 v12; // [rsp+38h] [rbp-70h] BYREF
  std::_Ref_count_base *v13[2]; // [rsp+40h] [rbp-68h] BYREF
  _OWORD v14[3]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v15; // [rsp+80h] [rbp-28h]
  __int64 v16; // [rsp+88h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v3 = (__int64 *)((char *)this + 800);
  Microsoft::WRL::ComPtr<IRudeWindowWin32Functions>::operator=((char *)this + 800, a2);
  v4 = operator new(0x18uLL);
  if ( v4 )
  {
    v4[2] = 1;
    v4[3] = 1;
    *(_QWORD *)v4 = &std::_Ref_count_obj<wil::srwlock>::`vftable';
    *((_QWORD *)v4 + 2) = 0LL;
  }
  *(_OWORD *)v13 = 0LL;
  std::_Ptr_base<wil::srwlock>::_Reset0(v13, v4 + 4, v4);
  std::shared_ptr<wil::srwlock>::operator=((char *)this + 784, v13);
  if ( v13[1] )
    std::_Ref_count_base::_Decref(v13[1]);
  v12 = 0LL;
  v5 = *v3;
  v6 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v5 + 88LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  v7 = v6(v5, *((unsigned int *)this + 162), &GUID_a240bbbd_d294_480c_8d38_3786056363f1, &v12);
  v8 = v7;
  if ( v7 < 0 )
  {
    v10 = 141LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v7,
      v11);
    goto LABEL_7;
  }
  v14[0] = IID_IGlobalRudeWindowManager;
  v14[1] = 0LL;
  v14[2] = IID_IGlobalRudeWindowNotificationService;
  v15 = v12;
  v16 = 0LL;
  v7 = CImmersiveShellComponent::RegisterServiceInformation(
         (CGlobalRudeWindowManager *)((char *)this + 24),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v14,
         2uLL);
  v8 = v7;
  if ( v7 < 0 )
  {
    v10 = 148LL;
    goto LABEL_10;
  }
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return v8;
}
