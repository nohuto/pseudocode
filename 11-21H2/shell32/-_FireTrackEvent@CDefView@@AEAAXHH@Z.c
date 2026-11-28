/*
 * XREFs of ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x1800BBC74
 * Callers:
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x1800A46E8 (-_OnItemCountChanged@CDefView@@AEAAJXZ.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800B7E58 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x1800BBBAC (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?_GetProviderAttributes@CDefView@@AEAAHPEAW4PROVIDER_ATTRIBUTES@@@Z @ 0x18003A7D0 (-_GetProviderAttributes@CDefView@@AEAAHPEAW4PROVIDER_ATTRIBUTES@@@Z.c)
 *     ??1?$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ @ 0x1800568B4 (--1-$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ @ 0x1800B5DD4 (-_FireCountDoneEnd@CDefView@@AEAAXXZ.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800BB974 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::_FireTrackEvent(CDefView *this, int a2, int a3)
{
  void (__fastcall *v4)(void *, _QWORD); // rbx
  unsigned int ItemCount; // eax
  __int64 v6; // rcx
  __int64 v7; // r8
  void *v8; // [rsp+30h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v10[16]; // [rsp+40h] [rbp-20h] BYREF

  if ( a2 )
  {
    if ( a3 )
      CDefView::_FireCountDoneEnd(this);
  }
  else if ( *((_DWORD *)this + 324) )
  {
    goto LABEL_3;
  }
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 70),
         &IID_ITrackEvents,
         &GUID_b746f60e_d6bd_4717_86d1_311f5e84acb1,
         &ppvOut) >= 0 )
  {
    if ( (unsigned int)CDefView::_GetProviderAttributes(this, (enum PROVIDER_ATTRIBUTES *)&v8) )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 32LL))(ppvOut, (unsigned int)v8);
    v4 = *(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL);
    ItemCount = IListControl_GetItemCount(*((_QWORD *)this + 155), 0LL);
    v4(ppvOut, ItemCount);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
LABEL_3:
  if ( !*((_DWORD *)this + 324) )
  {
    *((_DWORD *)this + 324) = 1;
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 70),
           (const GUID *const)&SID_SDelayedVisibility,
           &GUID_68a4fdba_a48a_4a86_a329_1b69b9b19e89,
           &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(v6, &Shell32_DefView_FirstBatch_Stop, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v10);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 70),
           &IID_ITrackEvents,
           &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
           &v8) >= 0 )
    {
      (*(void (__fastcall **)(void *, const WCHAR *, _QWORD, __int64))(*(_QWORD *)v8 + 24LL))(
        v8,
        L"FirstPageDisplayed",
        0LL,
        2LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
    }
    ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((__int64 *)&ppvOut);
  }
}
