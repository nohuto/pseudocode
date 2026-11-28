/*
 * XREFs of ?_ApplyChanges@CSaveLocationsTask@@IEAAJXZ @ 0x180632610
 * Callers:
 *     ?v_RunTask@CSaveLocationsTask@@MEAAXXZ @ 0x1806333A0 (-v_RunTask@CSaveLocationsTask@@MEAAXXZ.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800534F4 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     SHCreateItemFromIDList @ 0x180091840 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1801A1342 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     SHLoadLibraryFromItem @ 0x1803163BC (SHLoadLibraryFromItem.c)
 *     ?_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z @ 0x180632C4C (-_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z.c)
 *     ?_UpdateLibraryIcon@CSaveLocationsTask@@IEAAJPEAUIShellLibraryPriv@@PEBG@Z @ 0x180632E00 (-_UpdateLibraryIcon@CSaveLocationsTask@@IEAAJPEAUIShellLibraryPriv@@PEBG@Z.c)
 */

__int64 __fastcall CSaveLocationsTask::_ApplyChanges(LPCITEMIDLIST *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  int Related; // ebx
  __int64 v6; // r8
  __int64 v7; // r8
  CSaveLocationsTask *v8; // rcx
  BOOL v9; // r8d
  struct IShellLibraryPriv *v11; // [rsp+30h] [rbp-40h] BYREF
  __int64 v12; // [rsp+38h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  int v15; // [rsp+50h] [rbp-20h] BYREF
  int v16; // [rsp+54h] [rbp-1Ch] BYREF
  LPVOID pv[2]; // [rsp+58h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_LibraryManagementDialog_SaveChanges_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)pv);
  Related = SHCreateItemFromIDList(this[4], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( Related >= 0 )
  {
    v15 = 0;
    v16 = 0;
    Related = SHLoadLibraryFromItem((__int64)ppv, 2u, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v13);
    if ( Related < 0 )
    {
LABEL_37:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      goto LABEL_38;
    }
    Related = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellLibraryPriv **))v13)(
                v13,
                &GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9,
                &v11);
    if ( Related < 0 )
    {
LABEL_28:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      if ( Related >= 0 )
      {
        SHChangeNotify(0, 0x1000u, 0LL, 0LL);
        v9 = !v15 && v16 || ((_BYTE)this[7] & 0x10) != 0;
        if ( ((_BYTE)this[7] & 2) != 0 || v9 )
          CSaveLocationsTask::_RefreshTopView(v8, (struct IShellItem *)ppv, v9);
      }
      goto LABEL_37;
    }
    if ( ((_BYTE)this[7] & 0x10) == 0
      || (Related = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *))(*(_QWORD *)v11 + 96LL))(v11), Related >= 0) )
    {
      Related = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *, int *))(*(_QWORD *)v11 + 32LL))(v11, &v15);
      if ( Related >= 0 )
      {
        if ( ((_BYTE)this[7] & 2) == 0
          || (Related = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v13 + 112LL))(v13, (char *)this + 76),
              Related >= 0) )
        {
          if ( ((_BYTE)this[7] & 4) == 0
            || (Related = (*(__int64 (__fastcall **)(__int64, __int64, bool))(*(_QWORD *)v13 + 96LL))(
                            v13,
                            1LL,
                            *((_DWORD *)this + 18) != 0),
                Related >= 0) )
          {
            if ( ((_BYTE)this[7] & 8) == 0 )
              goto LABEL_18;
            Related = GetRelatedItem<IIdentityName>(
                        (__int64)ppv,
                        0LL,
                        v7,
                        (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        &v12);
            if ( Related >= 0 )
            {
              Related = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v12 + 40LL))(
                          v12,
                          2147844096LL,
                          pv);
              if ( Related >= 0 )
              {
                Related = CSaveLocationsTask::_UpdateLibraryIcon(
                            (CSaveLocationsTask *)this,
                            v11,
                            (const unsigned __int16 *)pv[0]);
                CoTaskMemFree(pv[0]);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
              if ( Related >= 0 )
              {
LABEL_18:
                if ( ((_BYTE)this[7] & 1) != 0 )
                {
                  pv[0] = 0LL;
                  if ( !this[6] )
                  {
                    Related = -2147467259;
                    goto LABEL_27;
                  }
                  Related = CMarshaledInterface::_Unmarshal(
                              (CMarshaledInterface *)(this + 6),
                              &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                              pv,
                              1);
                  if ( Related < 0 )
                    goto LABEL_27;
                  Related = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *, LPVOID, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v11 + 88LL))(
                              v11,
                              pv[0],
                              *((unsigned int *)this + 16),
                              *((unsigned int *)this + 17),
                              &v12);
                  if ( Related >= 0 )
                  {
                    (*(void (__fastcall **)(struct IShellLibraryPriv *, int *))(*(_QWORD *)v11 + 32LL))(v11, &v16);
                    if ( (_DWORD)v12 )
                      WinSqmSetDWORD(0LL, 6578LL);
                  }
                  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv[0] + 16LL))(pv[0]);
                  if ( Related < 0 )
                    goto LABEL_27;
                }
                Related = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *, LPCITEMIDLIST))(*(_QWORD *)v11 + 104LL))(
                            v11,
                            this[1]);
              }
            }
          }
        }
      }
    }
LABEL_27:
    (*(void (__fastcall **)(struct IShellLibraryPriv *))(*(_QWORD *)v11 + 16LL))(v11);
    goto LABEL_28;
  }
LABEL_38:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      &Shell32_LibraryManagementDialog_SaveChanges_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)pv);
  return (unsigned int)Related;
}
