/*
 * XREFs of ?Invoke@CCopyMoveToChooseFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1805DFD20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18002B924 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1802BBB0C (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1802BC778 (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?_SetupContextMenu@CCopyMoveToChooseFolder@@AEAAJPEAUIShellItemArray@@PEAUIBindCtx@@PEAPEAUIContextMenu@@@Z @ 0x1805E13B0 (-_SetupContextMenu@CCopyMoveToChooseFolder@@AEAAJPEAUIShellItemArray@@PEAUIBindCtx@@PEAPEAUICont.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCopyMoveToChooseFolder::Invoke(
        CCopyMoveToChooseFolder *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  struct IUnknown *v6; // rcx
  int v8; // edx
  int v9; // ebx
  const char *v10; // rax
  struct IContextMenu *v12; // [rsp+20h] [rbp-60h] BYREF
  HWND v13; // [rsp+28h] [rbp-58h] BYREF
  __int128 v14; // [rsp+30h] [rbp-50h] BYREF
  __int128 v15; // [rsp+40h] [rbp-40h]
  __int128 v16; // [rsp+50h] [rbp-30h]
  __int64 v17; // [rsp+60h] [rbp-20h]
  struct IUnknown *v18; // [rsp+68h] [rbp-18h] BYREF

  v6 = (struct IUnknown *)*((_QWORD *)this - 1);
  v8 = 16448;
  if ( !*((_BYTE *)this + 12) )
    v8 = 16464;
  Fire_ExplorerTelemetryFromSiteWithShellItemArray(v6, v8, (__int64)a3, a2);
  v12 = 0LL;
  v9 = -2147024809;
  if ( a2 )
  {
    v9 = CCopyMoveToChooseFolder::_SetupContextMenu((CCopyMoveToChooseFolder *)((char *)this - 16), a2, a3, &v12);
    if ( v9 >= 0 )
    {
      v13 = 0LL;
      v18 = 0LL;
      if ( (int)IUnknown_QueryCurrentView(
                  *((struct IUnknown **)this - 1),
                  &GUID_000214e3_0000_0000_c000_000000000046,
                  (void **)&v18) >= 0 )
        IUnknown_GetParentWindow(v18, &v13);
      v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      LODWORD(v14) = 56;
      v10 = "copyto";
      if ( !*((_BYTE *)this + 12) )
        v10 = "moveto";
      *(_QWORD *)&v15 = v10;
      *((_QWORD *)&v14 + 1) = v13;
      v9 = ((__int64 (__fastcall *)(struct IContextMenu *, __int128 *))v12->lpVtbl->InvokeCommand)(v12, &v14);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v18);
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v12);
  return (unsigned int)v9;
}
