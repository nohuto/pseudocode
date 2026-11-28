/*
 * XREFs of ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x180172760
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z @ 0x180023A50 (-_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z.c)
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18004ED24 (-IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18005DD74 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AllowPreviewForItem@@YA_NPEAUIShellItem@@@Z @ 0x180405200 (-AllowPreviewForItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x1804058E8 (-GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z.c)
 *     ?IsReadingPaneEnabled@@YAHXZ @ 0x180487A00 (-IsReadingPaneEnabled@@YAHXZ.c)
 *     ?_CollectSqmData@CReadingPaneModuleInner@@IEAAXPEAUIShellItem@@@Z @ 0x18048813C (-_CollectSqmData@CReadingPaneModuleInner@@IEAAXPEAUIShellItem@@@Z.c)
 *     ?_SetCurrentCLSID@CReadingPaneModuleInner@@IEAAXAEBU_GUID@@@Z @ 0x1804884B0 (-_SetCurrentCLSID@CReadingPaneModuleInner@@IEAAXAEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CReadingPaneUpdateWorkItem::Dispatch(CReadingPaneModuleInner **this)
{
  CMarshaledInterface *v2; // rcx
  int v3; // ebx
  int v4; // r12d
  int v5; // esi
  int v6; // r14d
  bool v7; // r15
  int v8; // r13d
  struct _GUID *v9; // rdx
  struct _GUID v11; // [rsp+48h] [rbp-59h] BYREF
  struct IShellItem *v12; // [rsp+58h] [rbp-49h] BYREF
  int v13; // [rsp+60h] [rbp-41h] BYREF
  __int64 v14; // [rsp+68h] [rbp-39h] BYREF
  _BYTE v15[8]; // [rsp+70h] [rbp-31h] BYREF
  _BYTE v16[80]; // [rsp+78h] [rbp-29h] BYREF

  v2 = (CMarshaledInterface *)(this + 9);
  v3 = 0;
  v12 = 0LL;
  v4 = -2147467259;
  if ( *(_QWORD *)v2 )
  {
    v5 = 1;
    v4 = CMarshaledInterface::_Unmarshal(v2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&v12, 1);
    if ( v4 >= 0 )
    {
      CReadingPaneModuleInner::_CollectSqmData(this[11], v12);
      if ( (unsigned int)IsReadingPaneEnabled()
        && (unsigned int)IsReadingPaneVisible(*((struct IUnknown **)this[11] + 27)) )
      {
        v6 = 1;
        v7 = 0;
        if ( (int)GetPreviewerCLSID(v12, &v11, (enum HANDLERFLAGS *)v15) >= 0 )
        {
          v7 = !AllowPreviewForItem(v12);
          goto LABEL_9;
        }
      }
      else
      {
        v7 = 0;
      }
      v6 = 0;
LABEL_9:
      v13 = 39;
      v8 = 0;
      v14 = 0LL;
      if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))v12->lpVtbl->BindToHandler)(
             v12,
             0LL,
             &BHID_AssociationArray,
             &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
             &v14) >= 0 )
        LOBYTE(v8) = (*(int (__fastcall **)(__int64, __int64, __int64, const wchar_t *, _BYTE *, int *))(*(_QWORD *)v14 + 32LL))(
                       v14,
                       16LL,
                       16LL,
                       L"{e357fccd-a995-4576-b01f-234630154e96}",
                       v16,
                       &v13) >= 0;
      if ( v6 )
      {
        if ( v7 )
        {
          v5 = 2;
          v3 = -2147217659;
LABEL_19:
          CReadingPaneModuleInner::_UpdateCoverSheets((__int64)this[11], v5, 0LL, v3);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v14);
          goto LABEL_20;
        }
        v5 = 4;
        v9 = &v11;
      }
      else
      {
        if ( !v8 )
        {
          v3 = -2147217660;
          goto LABEL_19;
        }
        v5 = 5;
        v9 = (struct _GUID *)&stru_1806C6900;
      }
      CReadingPaneModuleInner::_SetCurrentCLSID(this[11], v9);
      goto LABEL_19;
    }
  }
LABEL_20:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v12);
  return (unsigned int)v4;
}
