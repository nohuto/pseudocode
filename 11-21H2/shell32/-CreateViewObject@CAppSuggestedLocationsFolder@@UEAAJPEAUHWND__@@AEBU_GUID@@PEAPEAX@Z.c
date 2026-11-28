/*
 * XREFs of ?CreateViewObject@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18003BB60
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateShellFolderView @ 0x1800B9D80 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     CDefFolderMenu_Create2Ex @ 0x18027ADB4 (CDefFolderMenu_Create2Ex.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::CreateViewObject(
        unsigned __int64 this,
        HWND a2,
        const struct _GUID *a3,
        void **ppv)
{
  HRESULT v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 (__fastcall ***v9)(_QWORD, GUID *, IShellFolder **); // rcx
  SFV_CREATE pcsfv; // [rsp+50h] [rbp-38h] BYREF

  *ppv = 0LL;
  v5 = -2147467262;
  v6 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v6 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( v6 )
  {
    v7 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
      v7 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
    if ( !v7 )
      return (unsigned int)CDefFolderMenu_Create2Ex(
                             *(_QWORD *)(this + 64),
                             (int)a2,
                             0,
                             0,
                             this & -(__int64)(this != 40),
                             0LL,
                             0,
                             0LL,
                             ppv);
  }
  else
  {
    v9 = *(__int64 (__fastcall ****)(_QWORD, GUID *, IShellFolder **))(this - 16);
    memset(&pcsfv, 0, sizeof(pcsfv));
    pcsfv.cbSize = 32;
    v5 = (**v9)(v9, &GUID_000214e6_0000_0000_c000_000000000046, &pcsfv.pshf);
    if ( v5 >= 0 )
    {
      v5 = SHCreateShellFolderView(&pcsfv, (IShellView **)ppv);
      ((void (__fastcall *)(IShellFolder *))pcsfv.pshf->lpVtbl->Release)(pcsfv.pshf);
    }
  }
  return (unsigned int)v5;
}
