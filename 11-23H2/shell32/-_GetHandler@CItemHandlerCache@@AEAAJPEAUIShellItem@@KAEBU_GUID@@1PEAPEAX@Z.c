/*
 * XREFs of ?_GetHandler@CItemHandlerCache@@AEAAJPEAUIShellItem@@KAEBU_GUID@@1PEAPEAX@Z @ 0x1804BB6A4
 * Callers:
 *     ?GetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KW4GIHFLAGS@@11PEAPEAX@Z @ 0x1804BA990 (-GetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KW4GIHFLAGS@@11PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_12 @ 0x1801CA498 (BindCtx_AddObjectParam_12.c)
 *     BindCtx_SetMode_4 @ 0x1804120A8 (BindCtx_SetMode_4.c)
 */

__int64 __fastcall CItemHandlerCache::_GetHandler(
        CItemHandlerCache *this,
        struct IShellItem *a2,
        int a3,
        const struct _GUID *a4,
        const struct _GUID *a5,
        void **a6)
{
  __int64 v9; // rdx
  int v10; // ebx
  CDummyUnknown *v11; // r8
  int v12; // eax
  __int64 v14; // [rsp+30h] [rbp-48h] BYREF

  *a6 = 0LL;
  v10 = BindCtx_SetMode_4((__int64)this, a3, (LPBC *)&v14);
  if ( v10 >= 0 )
  {
    v10 = BindCtx_AddObjectParam_12(v14, v9, v11);
    if ( v10 >= 0 )
    {
      *((_DWORD *)this + 18) = 1;
      v12 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, const struct _GUID *, const struct _GUID *, void **))a2->lpVtbl->BindToHandler)(
              a2,
              v14,
              a4,
              a5,
              a6);
      *((_DWORD *)this + 18) = 0;
      v10 = v12;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v10;
}
