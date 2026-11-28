/*
 * XREFs of ??$MakeAndInitialize@VCLockScreenStatics@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCLockScreenStatics@@@Z @ 0x1802AB1C4
 * Callers:
 *     ??$CreateActivationFactory@VCLockScreenStatics@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1802AAE50 (--$CreateActivationFactory@VCLockScreenStatics@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@01.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CLockScreenStatics@@QEAA@XZ @ 0x1802AB73C (--0CLockScreenStatics@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLockScreenStatics,CLockScreenStatics,>(
        CLockScreenStatics **a1)
{
  unsigned int v1; // ebx
  CLockScreenStatics *v3; // rax
  CLockScreenStatics *v4; // rax
  CLockScreenStatics *v5; // rdi

  v1 = 0;
  *a1 = 0LL;
  v3 = (CLockScreenStatics *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v4 = CLockScreenStatics::CLockScreenStatics(v3);
    v5 = v4;
    if ( v4 )
    {
      (*(void (__fastcall **)(CLockScreenStatics *))(*(_QWORD *)v4 + 8LL))(v4);
      *a1 = v5;
      (*(void (__fastcall **)(CLockScreenStatics *))(*(_QWORD *)v5 + 16LL))(v5);
    }
    else
    {
      *a1 = 0LL;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
