/*
 * XREFs of ??$MakeAndInitialize@VAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18008DF5C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18008DEE0 (-CreateInstance@-$SimpleClassFactory@VAssignedAccessControllerProxy@AssignedAccess@Shell@Interna.c)
 * Callees:
 *     ?RuntimeClassInitialize@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@QEAAJXZ @ 0x18008E020 (-RuntimeClassInitialize@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@QEA.c)
 *     ??0AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@QEAA@XZ @ 0x18008E084 (--0AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy,IUnknown,>(
        _QWORD *a1)
{
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v2; // rax
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v3; // rdi
  int v4; // esi

  *a1 = 0LL;
  v2 = (Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *)operator new(
                                                                                    0xD0uLL,
                                                                                    (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = (Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *)Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::AssignedAccessControllerProxy(v2);
    v4 = Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::RuntimeClassInitialize(v3);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *, GUID *, _QWORD *))v3)(
             v3,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v3 )
      (*(void (__fastcall **)(Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
