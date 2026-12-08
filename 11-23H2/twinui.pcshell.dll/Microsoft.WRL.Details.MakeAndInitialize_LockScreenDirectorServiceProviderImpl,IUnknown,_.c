/*
 * XREFs of ??$MakeAndInitialize@VLockScreenDirectorServiceProviderImpl@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VLockScreenDirectorServiceProviderImpl@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0LockScreenDirectorServiceProviderImpl@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLObjectWithGITSite@@@Details@23@VCImmersiveShellComponent@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UILockScreenDirectorServiceProvider@@VCImmersiveShellComponentWithGITSite@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@LockScreenDirectorServiceProviderImpl@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<LockScreenDirectorServiceProviderImpl,IUnknown,>(
        LockScreenDirectorServiceProviderImpl **a1)
{
  LockScreenDirectorServiceProviderImpl *v2; // rax
  LockScreenDirectorServiceProviderImpl *v3; // rdi
  volatile int *v4; // rdx
  int v5; // ebx
  _DWORD *v6; // rcx
  struct _GUID *v8; // r9
  int CanCastTo; // eax

  *a1 = 0LL;
  v2 = (LockScreenDirectorServiceProviderImpl *)operator new(168LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
  {
    return (unsigned int)-2147024882;
  }
  v3 = LockScreenDirectorServiceProviderImpl::LockScreenDirectorServiceProviderImpl(v2);
  v5 = LockScreenDirectorServiceProviderImpl::RuntimeClassInitialize(v3);
  if ( v5 >= 0 )
  {
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v3;
      (*(void (__fastcall **)(LockScreenDirectorServiceProviderImpl *))(*(_QWORD *)v3 + 8LL))(v3);
      v5 = 0;
      goto LABEL_5;
    }
    if ( InlineIsEqualGUID(v6, &GUID_c853771a_f336_4cf8_9a27_1570293ab52d) )
    {
      *a1 = v3;
      v5 = 0;
LABEL_13:
      (*(void (__fastcall **)(LockScreenDirectorServiceProviderImpl *))(*(_QWORD *)*a1 + 8LL))(*a1);
      goto LABEL_5;
    }
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent>::CanCastTo(
                  (__int64)v3 + 8,
                  v8,
                  a1);
    v5 = -2147467262;
    if ( CanCastTo != -2147467262 )
    {
      v5 = CanCastTo;
      if ( CanCastTo >= 0 )
      {
        goto LABEL_13;
      }
    }
  }
LABEL_5:
  if ( v3 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ILockScreenDirectorServiceProvider,CImmersiveShellComponentWithGITSite>::Release(
      (__int64)v3,
      v4);
  }
  return (unsigned int)v5;
}
