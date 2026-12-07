/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveOpenWithUI@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveOpenWithUI@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CImmersiveOpenWithUI@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveOpenWithUI,IUnknown,>(_QWORD *a1)
{
  CImmersiveOpenWithUI *v2; // rax
  CImmersiveOpenWithUI *v4; // rdi
  unsigned int v5; // ebx
  CImmersiveOpenWithUI *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CImmersiveOpenWithUI *)operator new(0x7A8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v4 = CImmersiveOpenWithUI::CImmersiveOpenWithUI(v2);
    v5 = (**(__int64 (__fastcall ***)(CImmersiveOpenWithUI *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CImmersiveOpenWithUI *))(*(_QWORD *)v4 + 16LL))(v4);
    return v5;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v6);
    return 2147942414LL;
  }
}
