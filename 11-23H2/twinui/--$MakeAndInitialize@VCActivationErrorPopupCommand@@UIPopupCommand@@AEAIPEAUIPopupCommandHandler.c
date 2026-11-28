/*
 * XREFs of ??$MakeAndInitialize@VCActivationErrorPopupCommand@@UIPopupCommand@@AEAIPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YAJPEAPEAUIPopupCommand@@AEAI$$QEAPEAUIPopupCommandHandler@@@Z @ 0x180164124
 * Callers:
 *     ?_CreateCommand@CActivationErrorPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x18016FF54 (-_CreateCommand@CActivationErrorPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommand@@@WRL@Microsoft@@QEAA@XZ @ 0x180165108 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommand@@@WRL@Microsoft@@QEAA@X.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CActivationErrorPopupCommand,IPopupCommand,unsigned int &,IPopupCommandHandler *>(
        _QWORD *a1,
        _DWORD *a2,
        void **a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rdi
  void *v9; // rbx
  __int64 v10; // rcx
  unsigned int v11; // ebx
  void *v12; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  v12 = v6;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand>(v6);
    *v7 = &CActivationErrorPopupCommand::`vftable';
    v7[2] = 0LL;
    *((_DWORD *)v7 + 6) = 0;
    v9 = *a3;
    *((_DWORD *)v7 + 6) = *a2;
    if ( v9 )
    {
      v12 = v9;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v12);
      v10 = v7[2];
      v7[2] = v9;
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v11 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*v7)(
            v7,
            &GUID_4452ce09_0488_4ca7_a896_c4f140907549,
            a1);
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
    return v11;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v12);
    return 2147942414LL;
  }
}
