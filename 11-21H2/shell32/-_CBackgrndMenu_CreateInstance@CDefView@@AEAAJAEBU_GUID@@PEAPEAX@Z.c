/*
 * XREFs of ?_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804B280C
 * Callers:
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800B56C0 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1804B2A48 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z @ 0x1804B2E30 (-_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     Create_ContextMenuOnContextMenuArray @ 0x18059A250 (Create_ContextMenuOnContextMenuArray.c)
 */

__int64 __fastcall CDefView::_CBackgrndMenu_CreateInstance(CDefView *this, const struct _GUID *a2, struct _GUID *a3)
{
  int ContextMenuOnContextMenuArray; // ebx
  __int64 v7; // rcx
  int v8; // eax
  struct IContextMenu *v10; // [rsp+30h] [rbp-30h] BYREF
  void *v11; // [rsp+38h] [rbp-28h] BYREF
  struct IContextMenu *v12; // [rsp+40h] [rbp-20h]
  struct IContextMenu *v13[2]; // [rsp+48h] [rbp-18h] BYREF

  *(_QWORD *)&a3->Data1 = 0LL;
  ContextMenuOnContextMenuArray = CDefView::_Create_BackgrndHMENU(this, 0, a3, &v11);
  if ( ContextMenuOnContextMenuArray >= 0 )
  {
    v10 = 0LL;
    v7 = *((_QWORD *)this + 78);
    if ( v7 )
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IContextMenu **))(*(_QWORD *)v7 + 64LL))(
             v7,
             *((_QWORD *)this + 79),
             &GUID_000214e4_0000_0000_c000_000000000046,
             &v10);
    else
      v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, struct IContextMenu **))(**((_QWORD **)this + 68) + 64LL))(
             *((_QWORD *)this + 68),
             *((_QWORD *)this + 79),
             &GUID_000214e4_0000_0000_c000_000000000046,
             &v10);
    if ( v8 < 0 )
    {
      ContextMenuOnContextMenuArray = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, struct _GUID *))v11)(
                                        v11,
                                        a2,
                                        a3);
    }
    else
    {
      v13[0] = (struct IContextMenu *)v11;
      v13[1] = v10;
      ContextMenuOnContextMenuArray = Create_ContextMenuOnContextMenuArray(v13);
      if ( ContextMenuOnContextMenuArray >= 0 )
      {
        ContextMenuOnContextMenuArray = CDefView::_TryModifyMenu((IUnknown *)this, v12, 1, a2, (void **)a3);
        ((void (__fastcall *)(struct IContextMenu *))v12->lpVtbl->Release)(v12);
      }
      ((void (__fastcall *)(struct IContextMenu *))v10->lpVtbl->Release)(v10);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)ContextMenuOnContextMenuArray;
}
