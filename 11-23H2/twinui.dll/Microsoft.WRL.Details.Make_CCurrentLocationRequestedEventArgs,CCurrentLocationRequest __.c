/*
 * XREFs of ??$Make@VCCurrentLocationRequestedEventArgs@@PEAVCCurrentLocationRequest@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCurrentLocationRequestedEventArgs@@@12@$$QEAPEAVCCurrentLocationRequest@@@Z
 * Callers:
 *     ?OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ
 * Callees:
 *     ??0CCurrentLocationRequestedEventArgs@@QEAA@PEAUICurrentLocationRequest@Provider@Pickers@Storage@Windows@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
CCurrentLocationRequestedEventArgs **__fastcall Microsoft::WRL::Details::Make<CCurrentLocationRequestedEventArgs,CCurrentLocationRequest *>(
        CCurrentLocationRequestedEventArgs **a1,
        struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest **a2)
{
  CCurrentLocationRequestedEventArgs *v4; // rax
  CCurrentLocationRequestedEventArgs *v5; // rdi

  *a1 = 0LL;
  v4 = (CCurrentLocationRequestedEventArgs *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = CCurrentLocationRequestedEventArgs::CCurrentLocationRequestedEventArgs(v4, *a2);
    if ( *a1 )
    {
      (*(void (__fastcall **)(CCurrentLocationRequestedEventArgs *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v5;
  }
  return a1;
}
