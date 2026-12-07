/*
 * XREFs of ??$MakeAndInitialize@VCQueryWithLinguisticAlternatives@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCQueryWithLinguisticAlternatives@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CQueryWithLinguisticAlternatives@@QEAA@XZ
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCQueryWithLinguisticAlternatives@@@WRL@Microsoft@@QEAAXPEAVCQueryWithLinguisticAlternatives@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CQueryWithLinguisticAlternatives,IUnknown,>(_QWORD *a1)
{
  LPVOID v2; // rax
  CQueryWithLinguisticAlternatives *v4; // rax
  unsigned int v5; // ebx
  __int64 (__fastcall ***v6)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))v2;
  if ( v2 )
  {
    v4 = CQueryWithLinguisticAlternatives::CQueryWithLinguisticAlternatives((CQueryWithLinguisticAlternatives *)v2);
    v6 = 0LL;
    Microsoft::WRL::ComPtr<CQueryWithLinguisticAlternatives>::Attach((__int64 *)&v6, (__int64)v4);
    v5 = (**v6)(v6, &GUID_00000000_0000_0000_c000_000000000046, a1);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v6);
    return v5;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>((void **)&v6);
    return 2147942414LL;
  }
}
