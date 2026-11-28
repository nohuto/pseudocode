/*
 * XREFs of ?Create_MultiItemsDefaultCommand@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802B2B94
 * Callers:
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x1802B3088 (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 *     ?Invoke@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802B54E0 (-Invoke@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1800E94F4 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x18029BD24 (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 *     ??0CMultiItemsDefaultCommand@@QEAA@PEAUIUnknown@@PEAUHWND__@@PEAVCSimpleTaskItem@@PEAUIContextMenu@@I@Z @ 0x1802A6728 (--0CMultiItemsDefaultCommand@@QEAA@PEAUIUnknown@@PEAUHWND__@@PEAVCSimpleTaskItem@@PEAUIContextMe.c)
 *     ?_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z @ 0x1802B8728 (-_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAP.c)
 *     ?_GetContextMenuOfFirstItem@@YAJPEAUIShellItemArray@@PEAUHWND__@@PEAUIBindCtx@@PEAPEAUIContextMenu@@@Z @ 0x1802B9344 (-_GetContextMenuOfFirstItem@@YAJPEAUIShellItemArray@@PEAUHWND__@@PEAUIBindCtx@@PEAPEAUIContextMe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Create_MultiItemsDefaultCommand(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        const unsigned __int16 *a3,
        const struct _GUID *a4,
        void **a5)
{
  HWND v8; // rsi
  int ContextMenuOfFirstItem; // ebx
  CSimpleTaskItem *v10; // rax
  CMultiItemsDefaultCommand *v11; // rdi
  unsigned int v13; // [rsp+30h] [rbp-30h] BYREF
  CSimpleTaskItem *v14[2]; // [rsp+38h] [rbp-28h] BYREF
  struct IContextMenu *v15; // [rsp+48h] [rbp-18h] BYREF
  HWND phwnd; // [rsp+50h] [rbp-10h] BYREF

  *a5 = 0LL;
  GetWindowFromSite(a1, &phwnd);
  v8 = phwnd;
  ContextMenuOfFirstItem = _GetContextMenuOfFirstItem(a2, phwnd, 0LL, &v15);
  if ( ContextMenuOfFirstItem >= 0 )
  {
    ContextMenuOfFirstItem = _CreateOpenWithSimpleTaskItem(a1, 0LL, v15, a3, v14, &v13);
    if ( ContextMenuOfFirstItem >= 0 )
    {
      v10 = (CSimpleTaskItem *)operator new(0x58uLL);
      v14[1] = v10;
      if ( v10 )
        v11 = CMultiItemsDefaultCommand::CMultiItemsDefaultCommand(v10, a1, v8, v14[0], v15, v13);
      else
        v11 = 0LL;
      if ( v11 )
      {
        ContextMenuOfFirstItem = (**(__int64 (__fastcall ***)(CMultiItemsDefaultCommand *, GUID *, void **))v11)(
                                   v11,
                                   &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
                                   a5);
        (*(void (__fastcall **)(CMultiItemsDefaultCommand *))(*(_QWORD *)v11 + 16LL))(v11);
      }
      else
      {
        ContextMenuOfFirstItem = -2147024882;
      }
      CSimpleTaskItem::Release(v14[0]);
    }
    ((void (__fastcall *)(struct IContextMenu *))v15->lpVtbl->Release)(v15);
  }
  return (unsigned int)ContextMenuOfFirstItem;
}
