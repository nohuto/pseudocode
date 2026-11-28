/*
 * XREFs of ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800B7E58
 * Callers:
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x18007E1C0 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800B5C78 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800E5720 (-_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800EB328 (-_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?FilterContent@CDefView@@UEAAJXZ @ 0x180226060 (-FilterContent@CDefView@@UEAAJXZ.c)
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18022BDE0 (-NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x18023ED18 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ?CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z @ 0x18003A10C (-CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z.c)
 *     ?Release@CEventResult@@QEAAKXZ @ 0x18003B44C (-Release@CEventResult@@QEAAKXZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_IsCollectionProvider@CDefView@@AEAAHXZ @ 0x180060540 (-_IsCollectionProvider@CDefView@@AEAAHXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ @ 0x1800B5DD4 (-_FireCountDoneEnd@CDefView@@AEAAXXZ.c)
 *     ?_OnCollectionStarted@CDefView@@AEAAJXZ @ 0x1800B5E04 (-_OnCollectionStarted@CDefView@@AEAAJXZ.c)
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x1800B637C (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x1800B6984 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z @ 0x1800B6A78 (-_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollect.c)
 *     ?_ShouldSuppressCollection@CDefView@@AEAAHXZ @ 0x1800B82F0 (-_ShouldSuppressCollection@CDefView@@AEAAHXZ.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x1800BBC74 (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_CreateNewCollection(__int64 a1, char a2, unsigned int a3, unsigned int a4)
{
  int v8; // edi
  int v9; // ebp
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  CEventResult *v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  int v18; // eax
  int v20; // [rsp+30h] [rbp-68h] BYREF
  struct CEventResult *v21[2]; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v22[16]; // [rsp+48h] [rbp-50h] BYREF

  v8 = 1;
  v9 = 1;
  if ( *(_DWORD *)(a1 + 912)
    || *(_QWORD *)(a1 + 904)
    || (*(_DWORD *)(a1 + 808) & 0x4000000) != 0
    || *(_DWORD *)(a1 + 1288)
    || *(_DWORD *)(a1 + 1400)
    || (unsigned int)CDefView::_ShouldSuppressCollection((CDefView *)a1)
    || *(_QWORD *)(a1 + 1256) && (unsigned int)CDefView::_IsCollectionProvider((CDefView *)a1, v10, v12) )
  {
    if ( *(_DWORD *)(a1 + 1288) )
    {
      if ( (a2 & 0x10) != 0 || *(_DWORD *)(a1 + 1324) == 2 )
        v8 = 2;
      *(_DWORD *)(a1 + 1324) = v8;
    }
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v11,
        &Shell32_DefView_CreateNewCollection_Start,
        v12,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v21);
    v13 = 0LL;
    v21[0] = 0LL;
    if ( (a2 & 0x40) != 0 && (*(_DWORD *)(a1 + 808) & 0x10000000) == 0 && !(unsigned int)IsAppCompatModeEnabled(22LL) )
    {
      CEventResult::CreateInstance(1, v21);
      v13 = v21[0];
    }
    CDefView::_FireCountDoneEnd((CDefView *)a1);
    *(_DWORD *)(a1 + 1288) = 1;
    *(_DWORD *)(a1 + 1296) = 0;
    *(_DWORD *)(a1 + 1396) = 1;
    *(_DWORD *)(a1 + 1304) = 0;
    CDefView::_OnCollectionStarted((CDefView *)a1);
    v21[0] = 0LL;
    v9 = CDefView::_CreateCollection(a1, a2, a3, a4, (struct IUnknown **)v21, &v20);
    if ( v9 >= 0 )
    {
      ++*(_DWORD *)(a1 + 920);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          v14,
          &Shell32_DefView_FirstBatch_Start,
          v15,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v22);
      v9 = CDefView::_SetItemCollection(a1, (IUnknown *)v21[0], v15, v16, (__int64)v13);
    }
    if ( v13 )
      CEventResult::Release(v13);
    v17 = 1024LL;
    v18 = *(_DWORD *)(a1 + 808) ^ (*(_DWORD *)(a1 + 808) ^ ((unsigned int)v9 >> 21)) & 0x400;
    *(_DWORD *)(a1 + 808) = v18;
    if ( *(_DWORD *)(a1 + 1288) && ((v18 & 0x400) != 0 || !(unsigned int)CDefView::_IsItemCountPending((IUnknown *)a1)) )
    {
      CDefView::_FireTrackEvent((CDefView *)a1, 1, 0);
      PostMessageW(*(HWND *)(a1 + 640), 0x4B1u, 0LL, *(unsigned int *)(a1 + 920));
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v17,
        &Shell32_DefView_CreateNewCollection_Stop,
        v15,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v22);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v21);
  }
  return (unsigned int)v9;
}
