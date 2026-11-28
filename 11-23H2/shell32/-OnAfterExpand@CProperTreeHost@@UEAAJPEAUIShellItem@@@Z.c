/*
 * XREFs of ?OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x180525B20
 * Callers:
 *     <none>
 * Callees:
 *     ShouldNavPaneExpandToCurrentFolder @ 0x180022370 (ShouldNavPaneExpandToCurrentFolder.c)
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180023810 (-_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z @ 0x18030983C (-CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z.c)
 *     ?_ConvertToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x1803328B4 (-_ConvertToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SendPerfSQMNavPaneAction@@YAJPEAVElement@DirectUI@@K@Z @ 0x180518490 (-SendPerfSQMNavPaneAction@@YAJPEAVElement@DirectUI@@K@Z.c)
 */

__int64 __fastcall CProperTreeHost::OnAfterExpand(CProperTreeHost *this, IUnknown *a2)
{
  IUnknown **v2; // rbx
  const struct _GUID *v5; // rdx
  const struct _GUID *v6; // r8
  _BYTE v8[8]; // [rsp+30h] [rbp-28h] BYREF
  struct IShellItem *v9; // [rsp+38h] [rbp-20h] BYREF
  struct IShellItem *v10; // [rsp+40h] [rbp-18h] BYREF

  v2 = (IUnknown **)((char *)this - 336);
  if ( *((_QWORD *)this + 14) )
    SendPerfSQMNavPaneAction((CProperTreeHost *)((char *)this - 336), 1u);
  if ( !(unsigned int)ShouldNavPaneExpandToCurrentFolder()
    && (int)CProperTreeHost::_GetViewItem(v2, v5, (void **)&v10) >= 0 )
  {
    if ( (int)_ConvertToNavigationItem((IUnknown *)v10, 0, v6, (void **)&v9) >= 0 )
    {
      if ( (int)CompareItems(a2, (IUnknown *)v9, (enum COMPARE_ITEMS_RESULT *)v8) >= 0 && (v8[0] & 8) != 0 )
        (*(void (__fastcall **)(_QWORD, struct IShellItem *, __int64, __int64))(**((_QWORD **)this + 10) + 88LL))(
          *((_QWORD *)this + 10),
          v9,
          16LL,
          16LL);
      ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
    }
    ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
  }
  return 0LL;
}
