/*
 * XREFs of ?Create_MultiItemsDefaultCommand@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18030A5E8
 * Callers:
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x18030AAF8 (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 *     ?Invoke@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18030D8B0 (-Invoke@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180064BF4 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x1801A61E4 (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 *     ??0CMultiItemsDefaultCommand@@QEAA@PEAUIUnknown@@PEAUHWND__@@PEAVCSimpleTaskItem@@PEAUIContextMenu@@I@Z @ 0x1802FC478 (--0CMultiItemsDefaultCommand@@QEAA@PEAUIUnknown@@PEAUHWND__@@PEAVCSimpleTaskItem@@PEAUIContextMe.c)
 *     ?_CreateOpenWithSimpleTaskItem@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z @ 0x180310E18 (-_CreateOpenWithSimpleTaskItem@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEAU.c)
 *     ?_GetContextMenuOfFirstItem@@YAJPEAUIShellItemArray@@PEAUHWND__@@PEAUIBindCtx@@PEAPEAUIContextMenu@@@Z @ 0x1803117FC (-_GetContextMenuOfFirstItem@@YAJPEAUIShellItemArray@@PEAUHWND__@@PEAUIBindCtx@@PEAPEAUIContextMe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Create_MultiItemsDefaultCommand(
        int (*a1)(struct IUnknown *, struct IShellItemArray *, struct IBindCtx *),
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        const unsigned __int16 *a4,
        const struct _GUID *a5,
        void **a6)
{
  HWND v10; // rsi
  int ContextMenuOfFirstItem; // ebx
  struct CSimpleTaskItem *v12; // rax
  CMultiItemsDefaultCommand *v13; // rdi
  unsigned int v15; // [rsp+40h] [rbp-58h] BYREF
  struct CSimpleTaskItem *v16[2]; // [rsp+48h] [rbp-50h] BYREF
  struct IContextMenu *v17; // [rsp+58h] [rbp-40h] BYREF
  HWND phwnd; // [rsp+60h] [rbp-38h] BYREF

  *a6 = 0LL;
  GetWindowFromSite(a2, &phwnd);
  v10 = phwnd;
  ContextMenuOfFirstItem = _GetContextMenuOfFirstItem(a3, phwnd, 0LL, &v17);
  if ( ContextMenuOfFirstItem >= 0 )
  {
    ContextMenuOfFirstItem = _CreateOpenWithSimpleTaskItem(a1, a2, 0LL, v17, a4, v16, &v15);
    if ( ContextMenuOfFirstItem >= 0 )
    {
      v12 = (struct CSimpleTaskItem *)operator new(0x50uLL);
      v16[1] = v12;
      if ( v12 )
        v13 = CMultiItemsDefaultCommand::CMultiItemsDefaultCommand(v12, a2, v10, v16[0], v17, v15);
      else
        v13 = 0LL;
      if ( v13 )
      {
        ContextMenuOfFirstItem = (**(__int64 (__fastcall ***)(CMultiItemsDefaultCommand *, GUID *, void **))v13)(
                                   v13,
                                   &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
                                   a6);
        (*(void (__fastcall **)(CMultiItemsDefaultCommand *))(*(_QWORD *)v13 + 16LL))(v13);
      }
      else
      {
        ContextMenuOfFirstItem = -2147024882;
      }
      CSimpleTaskItem::Release(v16[0]);
    }
    ((void (__fastcall *)(struct IContextMenu *))v17->lpVtbl->Release)(v17);
  }
  return (unsigned int)ContextMenuOfFirstItem;
}
