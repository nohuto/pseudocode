/*
 * XREFs of ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_AddTryHarderItemsFromFolder@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?HasWordWheel@@YAHPEAUIShellItem@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     HasAnyFilter
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CDefView::OnGetTryHarderArray(CDefView *this, const struct _GUID *a2, void **a3)
{
  struct IUnknown **v3; // rsi
  int Instance; // ebx
  const struct _GUID *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  struct IObjectCollection *v12; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+38h] [rbp-40h] BYREF

  *a3 = 0LL;
  v3 = (struct IUnknown **)((char *)this - 328);
  Instance = -2147467259;
  if ( (CDefView::_GetViewFlags((__int64)this - 328) & 0x20) == 0 && (*((_DWORD *)this + 134) & 0x20000) == 0 )
  {
    if ( *((_QWORD *)this + 35) && HasAnyFilter(*((const struct _ITEMIDLIST_RELATIVE **)this + 57))
      || ((*(void (__fastcall **)(_QWORD, __int64, struct IObjectCollection **))(**((_QWORD **)this + 87) + 24LL))(
            *((_QWORD *)this + 87),
            3LL,
            &v12),
          (_DWORD)v12) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
      {
        McGenEventWrite_EtwEventWriteTransfer(v9, &ShellTraceId_TryHarder_Calculate_Scopes_Start, v10, 1u, &v13);
      }
      Instance = CEnumerableObjectCollection::CreateInstance(v9, v8, (void **)&v12);
      if ( Instance >= 0 )
      {
        if ( !HasWordWheel(*((struct IShellItem **)this + 58))
          || (Instance = CDefView::_AddTryHarderItemsFromView(v3, v12), Instance >= 0) )
        {
          Instance = CDefView::_AddTryHarderItemsFromFolder(v3, v12);
          if ( Instance >= 0 )
          {
            Instance = CDefView::_AddSubfolderTryHarderItem((CDefView *)v3, v12);
            if ( Instance >= 0 )
            {
              Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, const struct _GUID *, void **))v12->lpVtbl->QueryInterface)(
                           v12,
                           a2,
                           a3);
            }
          }
        }
        ((void (__fastcall *)(struct IObjectCollection *))v12->lpVtbl->Release)(v12);
      }
    }
  }
  return (unsigned int)Instance;
}
