/*
 * XREFs of ?Create@CNetAssocList@@SAJPEAVCNetFolderUI@@PEBUIDNETRESOURCE@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804DD3E0
 * Callers:
 *     ?_AssocCreate@CNetFolderUI@@AEAAJPEBUIDNETRESOURCE@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804DE8A4 (-_AssocCreate@CNetFolderUI@@AEAAJPEBUIDNETRESOURCE@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CNetAssocList@@QEAA@PEAVCNetFolderUI@@PEBUIDNETRESOURCE@@PEBG@Z @ 0x1804DD014 (--0CNetAssocList@@QEAA@PEAVCNetFolderUI@@PEBUIDNETRESOURCE@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CNetAssocList::Create(
        struct CNetFolderUI *a1,
        const struct IDNETRESOURCE *a2,
        char *a3,
        const struct _GUID *a4,
        void **a5)
{
  CNetAssocList *v8; // rax
  CNetAssocList *v9; // rbx
  unsigned int v10; // edi

  v8 = (CNetAssocList *)operator new(0x360uLL);
  if ( v8 )
    v9 = CNetAssocList::CNetAssocList(v8, a1, a2, a3);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v10 = (**(__int64 (__fastcall ***)(CNetAssocList *, GUID *, void **))v9)(
            v9,
            &GUID_b2a6d07f_d84a_4678_ad8a_90a1ee4e9505,
            a5);
    (*(void (__fastcall **)(CNetAssocList *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
