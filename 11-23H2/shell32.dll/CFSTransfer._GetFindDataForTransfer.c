/*
 * XREFs of ?_GetFindDataForTransfer@CFSTransfer@@AEAAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z
 * Callers:
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z
 * Callees:
 *     ??$GetBuffer@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAXI@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?IShellItem_GetFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFSTransfer::_GetFindDataForTransfer(
        CFSTransfer *this,
        struct IShellItem *a2,
        struct _WIN32_FIND_DATAW *a3)
{
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64, GUID *, __int64 *); // rdi
  int Data; // ebx
  PROPERTYKEY v9; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+50h] [rbp-20h] BYREF
  __int64 v11; // [rsp+58h] [rbp-18h] BYREF

  v11 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v11) < 0 )
  {
    goto LABEL_5;
  }
  v10 = 0LL;
  v5 = v11;
  v6 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v11 + 64LL);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v10);
  Data = v6(v5, 4LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v10);
  if ( Data >= 0 )
  {
    v9 = PKEY_FindData;
    Data = wil::PropertyStoreHelperBase<IPropertyStore>::GetBuffer<_tagpropertykey>(&v10, (__int128 *)&v9, a3);
  }
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v10);
  if ( Data < 0 )
  {
LABEL_5:
    Data = IShellItem_GetFindData(a2, a3);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v11);
  return (unsigned int)Data;
}
