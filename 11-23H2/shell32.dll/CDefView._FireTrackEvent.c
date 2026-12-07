/*
 * XREFs of ?_FireTrackEvent@CDefView@@AEAAXHH@Z
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ
 *     ?_GetProviderAttributes@CDefView@@AEAAHPEAW4PROVIDER_ATTRIBUTES@@@Z
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::_FireTrackEvent(CDefView *this, int a2, int a3)
{
  _DWORD *v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // r8
  void (__fastcall *v7)(void *, _QWORD); // rbx
  unsigned int ItemCount; // eax
  void *v9; // [rsp+30h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+40h] [rbp-20h] BYREF

  if ( a2 )
  {
    if ( a3 )
    {
      CDefView::_FireCountDoneEnd(this);
    }
    v4 = (_DWORD *)((char *)this + 1320);
  }
  else
  {
    v4 = (_DWORD *)((char *)this + 1320);
    if ( *((_DWORD *)this + 330) )
    {
      return;
    }
  }
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 77),
         &IID_ITrackEvents,
         &GUID_b746f60e_d6bd_4717_86d1_311f5e84acb1,
         &ppvOut) >= 0 )
  {
    if ( (unsigned int)CDefView::_GetProviderAttributes(this, (enum PROVIDER_ATTRIBUTES *)&v9) )
    {
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 32LL))(ppvOut, (unsigned int)v9);
    }
    v7 = *(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL);
    ItemCount = IListControl_GetItemCount(*((_QWORD *)this + 158), 0LL);
    v7(ppvOut, ItemCount);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  if ( !*v4 )
  {
    *v4 = 1;
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 77),
           (const GUID *const)&SID_SDelayedVisibility,
           &GUID_68a4fdba_a48a_4a86_a329_1b69b9b19e89,
           &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v5, &Shell32_DefView_FirstBatch_Stop, v6, 1u, &v11);
    }
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 77),
           &IID_ITrackEvents,
           &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
           &v9) >= 0 )
    {
      (*(void (__fastcall **)(void *, const WCHAR *, _QWORD, __int64))(*(_QWORD *)v9 + 24LL))(
        v9,
        L"FirstPageDisplayed",
        0LL,
        2LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppvOut);
  }
}
