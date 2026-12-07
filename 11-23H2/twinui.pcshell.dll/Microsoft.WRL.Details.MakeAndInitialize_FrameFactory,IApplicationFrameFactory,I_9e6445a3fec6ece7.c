/*
 * XREFs of ??$MakeAndInitialize@VFrameFactory@@UIApplicationFrameFactory@@PEAUIPrivilegedPresentationOperations@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationFrameFactory@@$$QEAPEAUIPrivilegedPresentationOperations@@@Z
 * Callers:
 *     ?_InitializeIAMSubcomponents@CApplicationManager@@AEAAJXZ
 * Callees:
 *     ??0FrameFactory@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@FrameFactory@@QEAAJPEAUIPrivilegedPresentationOperations@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<FrameFactory,IApplicationFrameFactory,IPrivilegedPresentationOperations *>(
        _QWORD *a1,
        struct IPrivilegedPresentationOperations **a2)
{
  FrameFactory *v4; // rax
  FrameFactory *v5; // rbx
  int v6; // edi

  *a1 = 0LL;
  v4 = (FrameFactory *)operator new(64LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = FrameFactory::FrameFactory(v4);
    v6 = FrameFactory::RuntimeClassInitialize(v5, *a2);
    if ( v6 >= 0 )
    {
      v6 = (**(__int64 (__fastcall ***)(FrameFactory *, GUID *, _QWORD *))v5)(
             v5,
             &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
             a1);
    }
    if ( v5 )
    {
      (*(void (__fastcall **)(FrameFactory *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
