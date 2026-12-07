/*
 * XREFs of ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z
 * Callers:
 *     ?_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z
 * Callees:
 *     ??$?0$$V@DefView_Filter@FileExplorerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z
 *     ??1DefView_Filter@FileExplorerTelemetry@@QEAA@XZ
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z
 *     ?_FireFilterInvoked@CDefView@@AEAAXXZ
 *     ?_NavigateTextFilter@CDefView@@AEAAJXZ
 *     ?_PersistSingleSelection@CDefView@@AEAAXXZ
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ
 *     ?_SearchTargetNavigatesToSearch@CDefView@@AEAAHXZ
 *     ?_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ
 *     ?AddAutoNavigatedTravelEntry@@YAXPEAUIUnknown@@@Z
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_InvokeFilterOperation(__int64 a1, unsigned int a2, int a3)
{
  int v6; // edi
  _WORD *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  int NewCollection; // eax
  _DWORD v12[4]; // [rsp+20h] [rbp-188h] BYREF
  _QWORD v13[40]; // [rsp+30h] [rbp-178h] BYREF

  v6 = -2147467259;
  if ( (*(_DWORD *)(a1 + 864) & 0x20000) == 0 )
  {
    FileExplorerTelemetry::DefView_Filter::DefView_Filter((__int64)v13, a2);
    if ( (IViewSettings_GetFolderFlags(*(struct IViewSettings **)(a1 + 1352)) & 0x40000000) != 0 )
    {
      v7 = *(_WORD **)(a1 + 1152);
      if ( v7 )
      {
        if ( *v7 && *(_QWORD *)(a1 + 1192) )
        {
          v6 = CDefView::_SearchOnTextFilter((CDefView *)a1);
          if ( v6 < 0 )
          {
            LocalFree(*(HLOCAL *)(a1 + 1152));
            *(_QWORD *)(a1 + 1152) = 0LL;
            SafeRelease<IFilterCondition>((__int64 *)(a1 + 1192));
          }
          goto LABEL_17;
        }
      }
    }
    if ( (unsigned int)CDefView::_ShouldAddTextFilterToLocation((CDefView *)a1)
      && (*(_QWORD *)(a1 + 1192) || *(_DWORD *)(a1 + 1180)) )
    {
      NewCollection = CDefView::_NavigateTextFilter((CDefView *)a1);
    }
    else
    {
      if ( (unsigned int)CDefView::_SearchTargetNavigatesToSearch((CDefView *)a1) )
      {
LABEL_17:
        CDefView::_FireFilterInvoked((CDefView *)a1, v8, v9);
        wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v13, v6);
        FileExplorerTelemetry::DefView_Filter::~DefView_Filter((FileExplorerTelemetry::DefView_Filter *)v13);
        return (unsigned int)v6;
      }
      (*(void (__fastcall **)(_QWORD, __int64, _DWORD *))(**(_QWORD **)(a1 + 1024) + 24LL))(
        *(_QWORD *)(a1 + 1024),
        2LL,
        v12);
      if ( v12[0] )
      {
        AddAutoNavigatedTravelEntry((struct IUnknown *)((a1 + 200) & -(__int64)(a1 != 0)));
      }
      CDefView::_PersistSingleSelection((CDefView *)a1);
      NewCollection = CDefView::_CreateNewCollection(a1, 0, a2, a3);
    }
    v6 = NewCollection;
    goto LABEL_17;
  }
  return (unsigned int)v6;
}
