/*
 * XREFs of ?CreateViewObject@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CDefFolderMenu_Create2Ex
 *     IsEqualGUID
 *     SHCreateShellFolderView
 */

__int64 __fastcall CAppSuggestedLocationsFolder::CreateViewObject(
        CAppSuggestedLocationsFolder *this,
        HWND a2,
        struct _GUID *a3,
        IShellView **a4)
{
  HRESULT v5; // ebx
  _QWORD *v6; // r8
  __int64 v7; // r10
  __int64 (__fastcall ***v8)(_QWORD, GUID *, IShellFolder **); // rcx
  __int64 v9; // r10
  HWND v10; // r11
  SFV_CREATE pcsfv; // [rsp+50h] [rbp-38h] BYREF

  *a4 = 0LL;
  v5 = -2147467262;
  if ( IsEqualGUID(a3, &IID_IShellView) )
  {
    v8 = *(__int64 (__fastcall ****)(_QWORD, GUID *, IShellFolder **))(v7 - 16);
    memset(&pcsfv, 0, sizeof(pcsfv));
    pcsfv.cbSize = 32;
    v5 = (**v8)(v8, &GUID_000214e6_0000_0000_c000_000000000046, &pcsfv.pshf);
    if ( v5 >= 0 )
    {
      v5 = SHCreateShellFolderView(&pcsfv, a4);
      ((void (__fastcall *)(IShellFolder *))pcsfv.pshf->lpVtbl->Release)(pcsfv.pshf);
    }
  }
  else if ( IsEqualGUID(v6, &IID_IContextMenu) )
  {
    return (unsigned int)CDefFolderMenu_Create2Ex(
                           *(const ITEMIDLIST **)(v9 + 64),
                           v10,
                           0,
                           0LL,
                           (IShellFolder *)(v9 & -(__int64)(v9 != 40)),
                           0LL,
                           0,
                           0LL,
                           (void **)a4);
  }
  return (unsigned int)v5;
}
