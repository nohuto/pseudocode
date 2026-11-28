/*
 * XREFs of ?GetState@CSyncCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802B46D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     IsViewOfSpecialFolder @ 0x1800268F4 (IsViewOfSpecialFolder.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetSyncState@CSyncCommandState@@AEAAJPEAUIUnknown@@PEAK@Z @ 0x1802BA388 (-_GetSyncState@CSyncCommandState@@AEAAJPEAUIUnknown@@PEAK@Z.c)
 *     ShellItemArraySupportsSyncOrShare @ 0x18059C0D8 (ShellItemArraySupportsSyncOrShare.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSyncCommandState::GetState(IUnknown **this, struct IShellItemArray *a2, int a3, unsigned int *a4)
{
  int v8; // edi
  HRESULT SyncState; // ebx
  CSyncCommandState *v10; // rcx
  void *ppvOut; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR SubKey[64]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Name[80]; // [rsp+C0h] [rbp-40h] BYREF

  *a4 = 2;
  v8 = 0;
  v13 = 0LL;
  if ( a2 )
  {
    SyncState = ((__int64 (__fastcall *)(struct IShellItemArray *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
                  a2,
                  &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                  &v13);
  }
  else
  {
    ppvOut = 0LL;
    SyncState = IUnknown_QueryService(
                  *(this - 1),
                  &IID_IFolderView,
                  &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                  &ppvOut);
    if ( SyncState >= 0 )
    {
      v8 = IsViewOfSpecialFolder((__int64)ppvOut, &CLSID_ShellDesktop);
      if ( !v8 )
        SyncState = (*(__int64 (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(
                      ppvOut,
                      &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                      &v13);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
    if ( v8 )
      goto LABEL_18;
  }
  if ( SyncState >= 0 )
  {
    if ( !(unsigned int)ShellItemArraySupportsSyncOrShare(v13, a2 == 0LL) )
      goto LABEL_18;
    v8 = 0;
  }
  if ( (int)StringCchPrintfW(SubKey, 64LL, L"SyncCommands\\%ws", L"Shell") < 0
    || RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 8u, (PHKEY)&ppvOut) )
  {
    goto LABEL_15;
  }
  if ( !RegEnumKeyW((HKEY)ppvOut, 0, Name, 0x50u) )
  {
    *a4 = 0;
    v8 = 1;
  }
  RegCloseKey((HKEY)ppvOut);
  if ( !v8 )
  {
LABEL_15:
    if ( a3 )
      SyncState = CSyncCommandState::_GetSyncState(v10, *(this - 1), a4);
    else
      SyncState = -2147483638;
  }
LABEL_18:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v13);
  return (unsigned int)SyncState;
}
