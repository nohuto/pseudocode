/*
 * XREFs of ?OnInvokeVerb@CDefView@@UEAAJAEBUtagLCITEM@@PEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHInvokeCommandOnBackgroundThread
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::OnInvokeVerb(IUnknown *this, const struct tagLCITEM *a2, const unsigned __int16 *a3)
{
  int Items; // ebx
  void *v8; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v9[8]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v10; // [rsp+50h] [rbp-10h] BYREF

  Items = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, const struct tagLCITEM *, _BYTE *))this[117].lpVtbl->QueryInterface
           + 22))(
            this[117].lpVtbl,
            a2,
            v9);
  if ( Items >= 0 )
  {
    if ( (v9[0] & 1) != 0 )
    {
      v8 = 0LL;
      Items = CDefView::_GetItems(
                (void **)&this[-41].lpVtbl,
                0x80000001,
                0LL,
                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                &v8);
      if ( Items >= 0 )
      {
        Items = SHInvokeCommandOnBackgroundThread(0LL, this - 41, (IUnknown *)v8, 0, 0, a3, 0LL);
      }
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v8);
    }
    else
    {
      v10 = 0LL;
      Items = (*(__int64 (__fastcall **)(_QWORD, void *, GUID *, __int64 *))(**(_QWORD **)a2 + 72LL))(
                *(_QWORD *)a2,
                &unk_18073C168,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                &v10);
      if ( Items >= 0 )
      {
        v8 = 0LL;
        Items = STORAGE_SHCreateShellItemArrayFromShellItem(
                  v10,
                  (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                  (__int64)&v8);
        if ( Items >= 0 )
        {
          Items = SHInvokeCommandOnBackgroundThread(0LL, this - 41, (IUnknown *)v8, 0, 0, a3, 0LL);
        }
        ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v8);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v10);
    }
  }
  return (unsigned int)Items;
}
