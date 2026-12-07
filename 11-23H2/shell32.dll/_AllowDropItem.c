/*
 * XREFs of ?_AllowDropItem@@YA_NPEAUIShellItem@@@Z
 * Callers:
 *     ?_AllowDrop@CPFDropTarget@@AEAAHPEAUIDataObject@@@Z
 *     ?_GetFilteredDataObject@CPFDropTarget@@AEAAJPEAUIDataObject@@PEAPEAU2@@Z
 *     ?GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ?SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
char __fastcall _AllowDropItem(struct IShellItem *a1)
{
  bool v2; // bl
  int v4; // [rsp+20h] [rbp-28h] BYREF
  void *v5; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))a1->lpVtbl->GetAttributes)(a1, 536936448LL, &v4) >= 0 )
  {
    if ( (v4 & 0x20000000) != 0 )
    {
      return 1;
    }
    else
    {
      v5 = 0LL;
      if ( (int)SHGetTargetItem(a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v5) >= 0 )
      {
        v2 = (*(unsigned int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)v5 + 48LL))(v5, 0x20000000LL, &v4) == 0;
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v5);
    }
  }
  return v2;
}
