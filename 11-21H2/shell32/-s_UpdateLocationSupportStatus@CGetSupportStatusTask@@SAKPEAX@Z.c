/*
 * XREFs of ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z @ 0x1804A4CB0
 * Callers:
 *     <none>
 * Callees:
 *     GetParentAndChildIDListFromItem @ 0x180043EE0 (GetParentAndChildIDListFromItem.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18005DD74 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800BA9E4 (-SHCoInitialize@@YAJXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z @ 0x18022A864 (-IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     ?Release@CGetSupportStatusTask@@QEAAKXZ @ 0x1804A4518 (-Release@CGetSupportStatusTask@@QEAAKXZ.c)
 *     ?s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@@HPEAUtagPROPVARIANT@@@Z @ 0x1804A490C (-s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@.c)
 *     ?FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIShellItem@@PEAPEAU4@PEAHPEAK@Z @ 0x180579EB4 (-FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIS.c)
 */

__int64 __fastcall CGetSupportStatusTask::s_UpdateLocationSupportStatus(
        CGetSupportStatusTask *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rcx
  HRESULT v5; // esi
  __int64 v6; // r8
  unsigned int i; // edi
  struct IFolderView2 *v9; // [rsp+48h] [rbp-29h] BYREF
  struct ILocationDescription *v10; // [rsp+50h] [rbp-21h] BYREF
  struct IShellItem *v11; // [rsp+58h] [rbp-19h] BYREF
  __int64 v12; // [rsp+60h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-9h] BYREF
  struct IShellItem *v14; // [rsp+70h] [rbp-1h] BYREF
  void *ppv; // [rsp+78h] [rbp+7h] BYREF
  struct IResultsFolderEx *v16; // [rsp+80h] [rbp+Fh] BYREF
  unsigned int v17; // [rsp+88h] [rbp+17h] BYREF
  PROPVARIANT pvar; // [rsp+90h] [rbp+1Fh] BYREF
  _QWORD v19[2]; // [rsp+A8h] [rbp+37h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTask_Library_UpdateLocationSupportStatusThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v19);
  v5 = SHCoInitialize();
  if ( v5 >= 0 )
  {
    v9 = 0LL;
    if ( *((_QWORD *)this + 2) )
    {
      CMarshaledInterface::_Unmarshal(
        (CGetSupportStatusTask *)((char *)this + 16),
        &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
        (void **)&v9,
        1);
      if ( v9 )
      {
        if ( ((int (__fastcall *)(struct IFolderView2 *, GUID *, struct IResultsFolderEx **))v9->lpVtbl->GetFolder)(
               v9,
               &GUID_5597a5cf_8f40_4609_9027_8923aad78bee,
               &v16) >= 0 )
        {
          if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 3), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
          {
            if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                   ppv,
                   0LL,
                   &BHID_SFObject,
                   &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                   &v12) >= 0 )
            {
              if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v12 + 104LL))(v12, &v17) >= 0 )
              {
                for ( i = 0; !*((_DWORD *)this + 1); ++i )
                {
                  if ( i >= v17 )
                    break;
                  if ( (*(int (__fastcall **)(__int64, _QWORD, struct ILocationDescription **))(*(_QWORD *)v12 + 112LL))(
                         v12,
                         i,
                         &v10) >= 0 )
                  {
                    if ( IsAccessibleLibraryLocation(v10)
                      && (*(int (__fastcall **)(struct ILocationDescription *, GUID *, struct IShellItem **))(*(_QWORD *)v10 + 112LL))(
                           v10,
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           &v11) >= 0 )
                    {
                      if ( (int)CGetSupportStatusTask::s_InitSupportStatusProperty(
                                  v10,
                                  v11,
                                  *((_DWORD *)this + 2),
                                  &pvar) >= 0 )
                      {
                        if ( !(unsigned int)FindItemInView(v16, v9, 0LL, v11, &v14, 0LL, 0LL) )
                        {
                          if ( (int)GetParentAndChildIDListFromItem(
                                      v14,
                                      (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                      v19,
                                      &pv) >= 0 )
                          {
                            ((void (__fastcall *)(struct IFolderView2 *, LPVOID, void *, PROPVARIANT *))v9->lpVtbl->SetViewProperty)(
                              v9,
                              pv,
                              &PKEY_LibraryLocationSupportStatus,
                              &pvar);
                            CoTaskMemFree(pv);
                            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v19[0] + 16LL))(v19[0]);
                          }
                          ((void (__fastcall *)(struct IShellItem *))v14->lpVtbl->Release)(v14);
                        }
                        PropVariantClear(&pvar);
                      }
                      ((void (__fastcall *)(struct IShellItem *))v11->lpVtbl->Release)(v11);
                    }
                    (*(void (__fastcall **)(struct ILocationDescription *))(*(_QWORD *)v10 + 16LL))(v10);
                  }
                }
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          (*(void (__fastcall **)(struct IResultsFolderEx *))(*(_QWORD *)v16 + 16LL))(v16);
        }
        ((void (__fastcall *)(struct IFolderView2 *))v9->lpVtbl->Release)(v9);
      }
    }
    CGetSupportStatusTask::Release(this);
  }
  if ( !v5 )
    CoUninitialize();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      &ShellTask_Library_UpdateLocationSupportStatusThread_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v19);
  return 0LL;
}
