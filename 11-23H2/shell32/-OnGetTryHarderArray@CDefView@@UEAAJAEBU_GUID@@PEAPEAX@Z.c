/*
 * XREFs of ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A9BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180063CC8 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x1800A9C90 (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?HasWordWheel@@YAHPEAUIShellItem@@@Z @ 0x18036EF50 (-HasWordWheel@@YAHPEAUIShellItem@@@Z.c)
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180377AD0 (-_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderItemsFromFolder@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180379034 (-_AddTryHarderItemsFromFolder@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x18037919C (-_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     HasAnyFilter @ 0x1806479B0 (HasAnyFilter.c)
 */

__int64 __fastcall CDefView::OnGetTryHarderArray(struct IShellItem **this, const struct _GUID *a2, void **a3)
{
  CDefView *v3; // rsi
  int Instance; // ebx
  const struct _GUID *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  struct IObjectCollection *v12; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v13[16]; // [rsp+38h] [rbp-40h] BYREF

  *a3 = 0LL;
  v3 = (CDefView *)(this - 41);
  Instance = -2147467259;
  if ( (CDefView::_GetViewFlags(this - 41) & 0x20) == 0 && ((_DWORD)this[67] & 0x20000) == 0 )
  {
    if ( this[35] && (unsigned int)HasAnyFilter(this[57])
      || (((void (__fastcall *)(struct IShellItem *, __int64, struct IObjectCollection **))this[87]->lpVtbl->BindToHandler)(
            this[87],
            3LL,
            &v12),
          (_DWORD)v12) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
        McGenEventWrite_EtwEventWriteTransfer(
          v9,
          &ShellTraceId_TryHarder_Calculate_Scopes_Start,
          v10,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v13);
      Instance = CEnumerableObjectCollection::CreateInstance(v9, v8, (void **)&v12);
      if ( Instance >= 0 )
      {
        if ( !(unsigned int)HasWordWheel(this[58])
          || (Instance = CDefView::_AddTryHarderItemsFromView(v3, v12), Instance >= 0) )
        {
          Instance = CDefView::_AddTryHarderItemsFromFolder(v3, v12);
          if ( Instance >= 0 )
          {
            Instance = CDefView::_AddSubfolderTryHarderItem(v3, v12);
            if ( Instance >= 0 )
              Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, const struct _GUID *, void **))v12->lpVtbl->QueryInterface)(
                           v12,
                           a2,
                           a3);
          }
        }
        ((void (__fastcall *)(struct IObjectCollection *))v12->lpVtbl->Release)(v12);
      }
    }
  }
  return (unsigned int)Instance;
}
