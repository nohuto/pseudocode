/*
 * XREFs of ?CLayoutFolderCB_CreateInstance@@YAJPEAVCLayoutFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEBGPEAPEAUIShellFolderViewCB@@@Z @ 0x180365D2C
 * Callers:
 *     ?CreateViewObject@CLayoutFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180366030 (-CreateViewObject@CLayoutFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x180100EC0 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CLayoutFolderCB@@QEAA@PEAVCLayoutFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@@Z @ 0x18036577C (--0CLayoutFolderCB@@QEAA@PEAVCLayoutFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall CLayoutFolderCB_CreateInstance(
        struct CLayoutFolder *a1,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct _GUID *a3,
        const unsigned __int16 *a4,
        struct IShellFolderViewCB **a5)
{
  int v9; // edi
  CLayoutFolderCB *v10; // rax
  CLayoutFolderCB *v11; // rax
  CLayoutFolderCB *v12; // rbx

  v9 = -2147024882;
  *a5 = 0LL;
  v10 = (CLayoutFolderCB *)operator new(0x70uLL);
  if ( v10 )
  {
    v11 = CLayoutFolderCB::CLayoutFolderCB(v10, a1, a2, a3);
    v12 = v11;
    if ( v11 )
    {
      v9 = SHSysAllocString(a4, (unsigned __int16 **)v11 + 12);
      if ( v9 >= 0 )
        v9 = (**(__int64 (__fastcall ***)(CLayoutFolderCB *, GUID *, struct IShellFolderViewCB **))v12)(
               v12,
               &GUID_2047e320_f2a9_11ce_ae65_08002b2e1262,
               a5);
      (*(void (__fastcall **)(CLayoutFolderCB *))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  return (unsigned int)v9;
}
