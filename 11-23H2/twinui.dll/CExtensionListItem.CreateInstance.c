/*
 * XREFs of ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z
 * Callees:
 *     ??0CExtensionListItem@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Initialize@CExtensionListItem@@AEAAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

__int64 __fastcall CExtensionListItem::CreateInstance(
        struct Windows::Foundation::IExtensionRegistration *a1,
        struct IExtensionStateManager *a2,
        const struct _GUID *a3,
        void **a4)
{
  CExtensionListItem *v7; // rax
  CExtensionListItem *v8; // rbx
  CExtensionListItem *v9; // rax
  CExtensionListItem *v10; // rbx
  int v11; // edi

  *a4 = 0LL;
  v7 = (CExtensionListItem *)operator new(0x250uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    memset_0(v7, 0, 0x250uLL);
    v9 = CExtensionListItem::CExtensionListItem(v8);
    v10 = v9;
    if ( v9 )
    {
      v11 = CExtensionListItem::_Initialize(v9, a1, a2);
      if ( v11 >= 0 )
      {
        v11 = (**(__int64 (__fastcall ***)(CExtensionListItem *, GUID *, void **))v10)(
                v10,
                &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
                a4);
      }
      goto LABEL_7;
    }
  }
  else
  {
    v10 = 0LL;
  }
  v11 = -2147024882;
  if ( v10 )
  {
LABEL_7:
    (*(void (__fastcall **)(CExtensionListItem *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v11;
}
