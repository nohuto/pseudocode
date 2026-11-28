/*
 * XREFs of ?_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180569A1C
 * Callers:
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18003EDC0 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     Create_ContextMenuOnContextMenuArray @ 0x1801DC3D2 (Create_ContextMenuOnContextMenuArray.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180569CC0 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z @ 0x18056A05C (-_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDefView::_CBackgrndMenu_CreateInstance(CDefView *this, const struct _GUID *a2, struct _GUID *a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rdx
  struct IContextMenu *v11; // [rsp+30h] [rbp-30h] BYREF
  void *v12; // [rsp+38h] [rbp-28h] BYREF
  struct IContextMenu *v13; // [rsp+40h] [rbp-20h] BYREF
  struct IContextMenu *v14[2]; // [rsp+48h] [rbp-18h] BYREF

  *(_QWORD *)&a3->Data1 = 0LL;
  v6 = CDefView::_Create_BackgrndHMENU(this, 0, a3, &v12);
  if ( v6 >= 0 )
  {
    v11 = 0LL;
    v7 = *((_QWORD *)this + 85);
    if ( v7 )
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IContextMenu **))(*(_QWORD *)v7 + 64LL))(
             v7,
             *((_QWORD *)this + 86),
             &GUID_000214e4_0000_0000_c000_000000000046,
             &v11);
    else
      v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, struct IContextMenu **))(**((_QWORD **)this + 75) + 64LL))(
             *((_QWORD *)this + 75),
             *((_QWORD *)this + 86),
             &GUID_000214e4_0000_0000_c000_000000000046,
             &v11);
    if ( v8 < 0 )
    {
      v6 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, struct _GUID *))v12)(v12, a2, a3);
    }
    else
    {
      v14[0] = (struct IContextMenu *)v12;
      v14[1] = v11;
      v6 = Create_ContextMenuOnContextMenuArray(v14, v9, (__int64)&GUID_000214e4_0000_0000_c000_000000000046, &v13);
      if ( v6 >= 0 )
      {
        v6 = CDefView::_TryModifyMenu(this, v13, 1, a2, (void **)a3);
        ((void (__fastcall *)(struct IContextMenu *))v13->lpVtbl->Release)(v13);
      }
      ((void (__fastcall *)(struct IContextMenu *))v11->lpVtbl->Release)(v11);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v6;
}
