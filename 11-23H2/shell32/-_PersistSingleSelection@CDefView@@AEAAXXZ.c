/*
 * XREFs of ?_PersistSingleSelection@CDefView@@AEAAXXZ @ 0x1800D919C
 * Callers:
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x1800D9000 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x18037FE64 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800A0C34 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x1800A0EE0 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x18037AE6C (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CDefView::_PersistSingleSelection(CDefView *this)
{
  int Items; // eax
  void *v3; // rcx
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  struct tagPOINT v5; // [rsp+38h] [rbp-38h] BYREF
  int v6; // [rsp+40h] [rbp-30h] BYREF
  __int64 v7; // [rsp+48h] [rbp-28h] BYREF
  int (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-20h] BYREF
  __int64 v9; // [rsp+58h] [rbp-18h] BYREF

  *((_BYTE *)this + 1344) = 1;
  v5 = 0LL;
  Items = CDefView::_GetItems(this, 1u, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&v5);
  if ( Items >= 0 )
  {
    if ( (*(int (__fastcall **)(struct tagPOINT, int *))(**(_QWORD **)&v5 + 56LL))(v5, &v6) >= 0 && v6 == 1 )
    {
      v8 = 0LL;
      if ( (*(int (__fastcall **)(struct tagPOINT, _QWORD, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))(**(_QWORD **)&v5 + 64LL))(
             v5,
             0LL,
             &v8) >= 0 )
      {
        v7 = 0LL;
        if ( (**v8)(v8, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v7) >= 0 )
        {
          v9 = 0LL;
          pv = 0LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *, LPVOID *))(*(_QWORD *)v7 + 32LL))(v7, 0LL, &v9, &pv) >= 0 )
          {
            CDefView::_DelaySelectAndPositionItem(this, (const struct _ITEMID_CHILD *)pv, 0x40000019u, 1, 0LL);
            *((_BYTE *)this + 1344) = 0;
          }
          v3 = pv;
          pv = 0LL;
          CoTaskMemFree(v3);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v9);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v7);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v8);
    }
  }
  else if ( Items == -2147023728 )
  {
    *((_BYTE *)this + 1344) = 0;
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v5);
}
