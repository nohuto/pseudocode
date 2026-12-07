/*
 * XREFs of ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z
 * Callers:
 *     ?_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ
 *     ?_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z
 *     ?FilterContent@CDefView@@UEAAJXZ
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z
 *     ?_IsCollectionProvider@CDefView@@AEAAHXZ
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ
 *     ?_OnCollectionStarted@CDefView@@AEAAJXZ
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z
 *     ?_ShouldSuppressCollection@CDefView@@AEAAHXZ
 *     ?CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z
 *     ?Release@CEventResult@@QEAAKXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_CreateNewCollection(__int64 a1, __int16 a2, unsigned int a3, int a4)
{
  int v8; // edi
  unsigned int v9; // ebp
  __int64 v10; // rcx
  __int64 v11; // r8
  CEventResult *Ptr; // rsi
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  int IsItemCountPending; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  int *v19; // rbx
  int v21; // [rsp+30h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR v22; // [rsp+38h] [rbp-60h] BYREF
  _EVENT_DATA_DESCRIPTOR v23; // [rsp+48h] [rbp-50h] BYREF

  v8 = 1;
  v9 = 1;
  if ( !*(_DWORD *)(a1 + 968)
    && !*(_QWORD *)(a1 + 960)
    && (*(_DWORD *)(a1 + 864) & 0x4000000) == 0
    && !*(_DWORD *)(a1 + 1312)
    && !*(_DWORD *)(a1 + 1424)
    && !CDefView::_ShouldSuppressCollection((CDefView *)a1)
    && (!*(_QWORD *)(a1 + 1280) || !(unsigned int)CDefView::_IsCollectionProvider((CDefView *)a1)) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v10, &Shell32_DefView_CreateNewCollection_Start, v11, 1u, &v22);
    }
    Ptr = 0LL;
    v22.Ptr = 0LL;
    if ( (a2 & 0x40) != 0 && (*(_DWORD *)(a1 + 864) & 0x10000000) == 0 && !(unsigned int)IsAppCompatModeEnabled(22LL) )
    {
      CEventResult::CreateInstance(1, (struct CEventResult **)&v22);
      Ptr = (CEventResult *)v22.Ptr;
    }
    CDefView::_FireCountDoneEnd((CDefView *)a1);
    *(_DWORD *)(a1 + 1312) = 1;
    *(_DWORD *)(a1 + 1320) = 0;
    *(_DWORD *)(a1 + 1420) = 1;
    *(_DWORD *)(a1 + 1332) = 0;
    CDefView::_OnCollectionStarted((CDefView *)a1);
    v22.Ptr = 0LL;
    v9 = CDefView::_CreateCollection(a1, a2, a3, a4, (struct IUnknown **)&v22, &v21);
    if ( (v9 & 0x80000000) == 0 )
    {
      ++*(_DWORD *)(a1 + 976);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(v13, &Shell32_DefView_FirstBatch_Start, v14, 1u, &v23);
      }
      v9 = CDefView::_SetItemCollection(a1, (IUnknown *)v22.Ptr, v14, v15, (__int64)Ptr);
    }
    if ( Ptr )
    {
      CEventResult::Release(Ptr);
    }
    *(_DWORD *)(a1 + 864) &= ~0x400u;
    *(_DWORD *)(a1 + 864) |= (v9 >> 21) & 0x400;
    IsItemCountPending = CDefView::_IsItemCountPending((CDefView *)a1);
    if ( *(_DWORD *)(a1 + 1312) )
    {
      if ( (*(_DWORD *)(a1 + 864) & 0x400) != 0 || !IsItemCountPending )
      {
        CDefView::_FireTrackEvent((CDefView *)a1, 1, 0);
        PostMessageW(*(HWND *)(a1 + 696), 0x4B1u, 0LL, *(unsigned int *)(a1 + 976));
LABEL_27:
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          McGenEventWrite_EtwEventWriteTransfer(v17, &Shell32_DefView_CreateNewCollection_Stop, v18, 1u, &v23);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v22);
        return v9;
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
    v19 = (int *)(a1 + 1348);
    if ( (a2 & 0x10) != 0 || *v19 == 2 )
    {
      v8 = 2;
    }
    *v19 = v8;
  }
  return v9;
}
