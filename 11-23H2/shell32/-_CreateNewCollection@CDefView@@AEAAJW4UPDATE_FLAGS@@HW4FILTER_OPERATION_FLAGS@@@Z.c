/*
 * XREFs of ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800AE4C4
 * Callers:
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800AEC74 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x1800D9000 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 *     ?_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800DB8E8 (-_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800E1C60 (-_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?FilterContent@CDefView@@UEAAJXZ @ 0x18036C3C0 (-FilterContent@CDefView@@UEAAJXZ.c)
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180370820 (-NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x18037FE64 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z @ 0x18006AD54 (-CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z.c)
 *     ?Release@CEventResult@@QEAAKXZ @ 0x18006BE0C (-Release@CEventResult@@QEAAKXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_IsCollectionProvider@CDefView@@AEAAHXZ @ 0x1800A9BB4 (-_IsCollectionProvider@CDefView@@AEAAHXZ.c)
 *     ?_OnCollectionStarted@CDefView@@AEAAJXZ @ 0x1800AE74C (-_OnCollectionStarted@CDefView@@AEAAJXZ.c)
 *     ?_ShouldSuppressCollection@CDefView@@AEAAHXZ @ 0x1800AEA6C (-_ShouldSuppressCollection@CDefView@@AEAAHXZ.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x1800AF2B8 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ @ 0x1800AF3BC (-_FireCountDoneEnd@CDefView@@AEAAXXZ.c)
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z @ 0x1800AF3EC (-_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollect.c)
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x1800B02C4 (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x1800B0814 (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_CreateNewCollection(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  int v8; // edi
  unsigned int Collection; // ebp
  __int64 v10; // rcx
  __int64 v11; // r8
  CEventResult *v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // r8
  int IsItemCountPending; // eax
  __int64 v16; // rcx
  __int64 v17; // r8
  int *v18; // rbx
  _BYTE v20[8]; // [rsp+30h] [rbp-68h] BYREF
  struct CEventResult *v21[2]; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v22[16]; // [rsp+48h] [rbp-50h] BYREF

  v8 = 1;
  Collection = 1;
  if ( !*(_DWORD *)(a1 + 968)
    && !*(_QWORD *)(a1 + 960)
    && (*(_DWORD *)(a1 + 864) & 0x4000000) == 0
    && !*(_DWORD *)(a1 + 1312)
    && !*(_DWORD *)(a1 + 1424)
    && !(unsigned int)CDefView::_ShouldSuppressCollection((CDefView *)a1)
    && (!*(_QWORD *)(a1 + 1280) || !(unsigned int)CDefView::_IsCollectionProvider((CDefView *)a1)) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v10,
        &Shell32_DefView_CreateNewCollection_Start,
        v11,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v21);
    v12 = 0LL;
    v21[0] = 0LL;
    if ( (a2 & 0x40) != 0 && (*(_DWORD *)(a1 + 864) & 0x10000000) == 0 && !(unsigned int)IsAppCompatModeEnabled(22LL) )
    {
      CEventResult::CreateInstance(1, v21);
      v12 = v21[0];
    }
    CDefView::_FireCountDoneEnd((CDefView *)a1);
    *(_DWORD *)(a1 + 1312) = 1;
    *(_DWORD *)(a1 + 1320) = 0;
    *(_DWORD *)(a1 + 1420) = 1;
    *(_DWORD *)(a1 + 1332) = 0;
    CDefView::_OnCollectionStarted((CDefView *)a1);
    v21[0] = 0LL;
    Collection = CDefView::_CreateCollection(a1, a2, a3, a4, v21, v20);
    if ( (Collection & 0x80000000) == 0 )
    {
      ++*(_DWORD *)(a1 + 976);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          v13,
          &Shell32_DefView_FirstBatch_Start,
          v14,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v22);
      Collection = CDefView::_SetItemCollection(a1, v21[0]);
    }
    if ( v12 )
      CEventResult::Release(v12);
    *(_DWORD *)(a1 + 864) &= ~0x400u;
    *(_DWORD *)(a1 + 864) |= (Collection >> 21) & 0x400;
    IsItemCountPending = CDefView::_IsItemCountPending((CDefView *)a1);
    if ( *(_DWORD *)(a1 + 1312) )
    {
      if ( (*(_DWORD *)(a1 + 864) & 0x400) != 0 || !IsItemCountPending )
      {
        CDefView::_FireTrackEvent((CDefView *)a1, 1, 0);
        PostMessageW(*(HWND *)(a1 + 696), 0x4B1u, 0LL, *(unsigned int *)(a1 + 976));
LABEL_27:
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(
            v16,
            &Shell32_DefView_CreateNewCollection_Stop,
            v17,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v22);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v21);
        return Collection;
      }
    }
    else if ( !IsItemCountPending )
    {
      goto LABEL_27;
    }
    *(_DWORD *)(a1 + 1300) = 1;
    goto LABEL_27;
  }
  if ( *(_DWORD *)(a1 + 1312) )
  {
    v18 = (int *)(a1 + 1348);
    if ( (a2 & 0x10) != 0 || *v18 == 2 )
      v8 = 2;
    *v18 = v8;
  }
  return Collection;
}
