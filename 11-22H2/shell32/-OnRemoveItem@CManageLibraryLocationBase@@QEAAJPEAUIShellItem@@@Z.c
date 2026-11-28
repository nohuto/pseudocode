/*
 * XREFs of ?OnRemoveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z @ 0x1806294A0
 * Callers:
 *     ?_HandleRemoveLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x18062B1F8 (-_HandleRemoveLocation@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?_OnInvokeCommand@CLibraryPropSheetItemContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18062C4B0 (-_OnInvokeCommand@CLibraryPropSheetItemContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800DC79C (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetLocationType@@YA?AW4LOCATION_TYPE@@PEAUIShellItem@@@Z @ 0x180628CF8 (-GetLocationType@@YA-AW4LOCATION_TYPE@@PEAUIShellItem@@@Z.c)
 *     ?_EnsureSaveLocation@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z @ 0x18062A6F0 (-_EnsureSaveLocation@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z.c)
 */

__int64 __fastcall CManageLibraryLocationBase::OnRemoveItem(CManageLibraryLocationBase *this, struct IShellItem *a2)
{
  int v4; // ebp
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rdx
  _QWORD *v8; // rax
  int v10; // [rsp+30h] [rbp-28h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 43) + 40LL))(*((_QWORD *)this + 43));
  if ( v4 >= 0 )
  {
    v6 = *((_QWORD *)this + 46);
    if ( v6
      && ((int (__fastcall *)(struct IShellItem *, __int64, __int64, int *))a2->lpVtbl->Compare)(
           a2,
           v6,
           0x10000000LL,
           &v10) >= 0
      && !v10 )
    {
      SafeRelease<IShellItem>((__int64 *)this + 46);
    }
    v7 = *((_QWORD *)this + 47);
    if ( v7
      && ((int (__fastcall *)(struct IShellItem *, __int64, __int64, int *))a2->lpVtbl->Compare)(
           a2,
           v7,
           0x10000000LL,
           &v10) >= 0
      && !v10 )
    {
      SafeRelease<IShellItem>((__int64 *)this + 47);
    }
    if ( !*((_QWORD *)this + 46) )
      CManageLibraryLocationBase::_EnsureSaveLocation(this, 0LL);
    if ( !*((_QWORD *)this + 47) )
      CManageLibraryLocationBase::_EnsureSaveLocation(this, 1LL);
    if ( *((_DWORD *)this + 79) < 0x20u )
      *((_DWORD *)this + (unsigned int)(*((_DWORD *)this + 79))++ + 46) = GetLocationType(a2, v7, v5);
    v8 = *(_QWORD **)this;
    *((_DWORD *)this + 10) = 1;
    ((void (__fastcall *)(CManageLibraryLocationBase *))v8[6])(this);
    (*(void (__fastcall **)(CManageLibraryLocationBase *, _QWORD))(*(_QWORD *)this + 64LL))(this, 0LL);
    (*(void (__fastcall **)(CManageLibraryLocationBase *))(*(_QWORD *)this + 88LL))(this);
  }
  return (unsigned int)v4;
}
