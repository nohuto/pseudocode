/*
 * XREFs of ?_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x180313B8C
 * Callers:
 *     ?_GetOnlineOfflineState@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIUnknown@@@Z @ 0x180311C60 (-_GetOnlineOfflineState@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_GetSyncState@CSyncCommandState@@AEAAJPEAUIUnknown@@PEAK@Z @ 0x1803121D0 (-_GetSyncState@CSyncCommandState@@AEAAJPEAUIUnknown@@PEAK@Z.c)
 *     ?_QuerySyncStateFromSite@@YAJPEAUIUnknown@@PEAK@Z @ 0x1803140A8 (-_QuerySyncStateFromSite@@YAJPEAUIUnknown@@PEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x1800A0EE0 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z @ 0x18030B12C (-GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z.c)
 *     ?_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x180313DFC (-_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _QueryConnectionAndDisplayState(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        DWORD *a3,
        DWORD *a4,
        int *value)
{
  int v9; // r15d
  int ContainedLocationsFromSite; // eax
  int v11; // ebx
  unsigned int v12; // r14d
  void *ppvOut; // [rsp+20h] [rbp-38h] BYREF
  struct IShellItemArray *v15; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v16; // [rsp+30h] [rbp-28h] BYREF
  struct IShellItem *v17; // [rsp+38h] [rbp-20h] BYREF

  v9 = 0;
  *a3 = 0;
  *a4 = 0;
  *value = 0;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         a1,
         (const GUID *const)&SID_CommandsPropertyBag,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    if ( PSPropertyBag_ReadDWORD((IPropertyBag *)ppvOut, L"CscConnectState", a3) < 0 )
      *a3 = 0;
    if ( PSPropertyBag_ReadDWORD((IPropertyBag *)ppvOut, L"CscOfflineReason", a4) < 0 )
      *a4 = 0;
    if ( PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"CscDisplayState", value) < 0 )
      *value = 0;
  }
  if ( !*a3 || !*a4 )
  {
    v15 = 0LL;
    if ( a2 )
      ContainedLocationsFromSite = ((__int64 (__fastcall *)(struct IShellItemArray *, GUID *, struct IShellItemArray **))a2->lpVtbl->QueryInterface)(
                                     a2,
                                     &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                     &v15);
    else
      ContainedLocationsFromSite = GetContainedLocationsFromSite(a1, &v15);
    v9 = ContainedLocationsFromSite;
    if ( ContainedLocationsFromSite >= 0 )
    {
      v11 = 1;
      v9 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))v15->lpVtbl->GetCount)(v15, &v16);
      if ( v9 >= 0 )
      {
        v12 = 0;
        do
        {
          if ( v12 >= v16 )
            break;
          v17 = 0LL;
          if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))v15->lpVtbl->GetItemAt)(
                 v15,
                 v12,
                 &v17) >= 0
            && (int)_QueryConnectionAndDisplayStateFromItem(
                      v17,
                      (enum tagOFFLINEFILES_CONNECT_STATE *)a3,
                      (enum tagOFFLINEFILES_OFFLINE_REASON *)a4,
                      value) >= 0
            && *a3
            && *a4
            && *value == 1 )
          {
            v11 = 0;
          }
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v17);
          ++v12;
        }
        while ( v11 );
        if ( ppvOut )
        {
          PSPropertyBag_WriteDWORD((IPropertyBag *)ppvOut, L"CscConnectState", *a3);
          PSPropertyBag_WriteDWORD((IPropertyBag *)ppvOut, L"CscOfflineReason", *a4);
          PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"CscDisplayState", *value);
        }
      }
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v15);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  return (unsigned int)v9;
}
