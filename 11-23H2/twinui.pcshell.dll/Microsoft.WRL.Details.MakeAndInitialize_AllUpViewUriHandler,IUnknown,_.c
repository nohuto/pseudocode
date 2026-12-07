/*
 * XREFs of ??$MakeAndInitialize@VAllUpViewUriHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VAllUpViewUriHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0AllUpViewUriHandler@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AllUpViewUriHandler,IUnknown,>(_QWORD *a1)
{
  AllUpViewUriHandler *v2; // rax
  unsigned int v3; // edi
  AllUpViewUriHandler *v4; // rbx

  *a1 = 0LL;
  v2 = (AllUpViewUriHandler *)operator new(56LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = AllUpViewUriHandler::AllUpViewUriHandler(v2);
    v3 = (**(__int64 (__fastcall ***)(AllUpViewUriHandler *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(AllUpViewUriHandler *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
