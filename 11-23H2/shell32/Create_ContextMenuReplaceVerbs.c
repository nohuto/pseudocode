/*
 * XREFs of Create_ContextMenuReplaceVerbs @ 0x180645DF4
 * Callers:
 *     ?_HandleContextMenu@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18062DCB8 (-_HandleContextMenu@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Initialize@CContextMenuOnContextMenuArray@@QEAAJQEAPEAUIContextMenu@@I@Z @ 0x1801DC038 (-Initialize@CContextMenuOnContextMenuArray@@QEAAJQEAPEAUIContextMenu@@I@Z.c)
 *     ??0CContextMenuReplaceVerb@@QEAA@XZ @ 0x180644084 (--0CContextMenuReplaceVerb@@QEAA@XZ.c)
 *     ?Init@CContextMenuReplaceVerb@@QEAAJPEBUREPLACEVERB@@H@Z @ 0x180644B54 (-Init@CContextMenuReplaceVerb@@QEAAJPEBUREPLACEVERB@@H@Z.c)
 */

__int64 __fastcall Create_ContextMenuReplaceVerbs(
        struct IContextMenu *a1,
        struct IContextMenu *a2,
        const struct REPLACEVERB *a3,
        int a4,
        __int64 a5,
        _QWORD *a6)
{
  int v10; // edi
  CContextMenuReplaceVerb *v11; // rax
  CContextMenuReplaceVerb *v12; // rax
  CContextMenuOnContextMenuArray *v13; // rbx
  struct IContextMenu *v15[5]; // [rsp+20h] [rbp-28h] BYREF

  v10 = -2147024882;
  *a6 = 0LL;
  v11 = (CContextMenuReplaceVerb *)operator new(0xF0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v11 )
  {
    v12 = CContextMenuReplaceVerb::CContextMenuReplaceVerb(v11);
    v13 = v12;
    if ( v12 )
    {
      v10 = CContextMenuReplaceVerb::Init(v12, a3, a4);
      if ( v10 >= 0 )
      {
        v15[0] = a1;
        v15[1] = a2;
        v10 = CContextMenuOnContextMenuArray::Initialize(v13, v15);
        if ( v10 >= 0 )
          v10 = (**(__int64 (__fastcall ***)(CContextMenuOnContextMenuArray *, GUID *, _QWORD *))v13)(
                  v13,
                  &GUID_000214e4_0000_0000_c000_000000000046,
                  a6);
      }
      (*(void (__fastcall **)(CContextMenuOnContextMenuArray *))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  return (unsigned int)v10;
}
