/*
 * XREFs of ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x18023ED18
 * Callers:
 *     ?_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z @ 0x18023AACC (-_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18005EA68 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_PersistSingleSelection@CDefView@@AEAAXXZ @ 0x18007E2E4 (-_PersistSingleSelection@CDefView@@AEAAXXZ.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800B7E58 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ??$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z @ 0x1800ECD80 (--$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18021EA78 (--0-$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ??1DefView_Filter@FileExplorerTelemetry@@QEAA@XZ @ 0x1802207AC (--1DefView_Filter@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@DefView_Filter@FileExplorerTelemetry@@QEAAXXZ @ 0x180232518 (-StartActivity@DefView_Filter@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180232808 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?_FireFilterInvoked@CDefView@@AEAAXXZ @ 0x18023ACD4 (-_FireFilterInvoked@CDefView@@AEAAXXZ.c)
 *     ?_NavigateTextFilter@CDefView@@AEAAJXZ @ 0x18023F624 (-_NavigateTextFilter@CDefView@@AEAAJXZ.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x1802420C8 (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 *     ?_SearchTargetNavigatesToSearch@CDefView@@AEAAHXZ @ 0x1802422F4 (-_SearchTargetNavigatesToSearch@CDefView@@AEAAHXZ.c)
 *     ?_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ @ 0x180242E5C (-_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ.c)
 *     ?AddAutoNavigatedTravelEntry@@YAXPEAUIUnknown@@@Z @ 0x180595928 (-AddAutoNavigatedTravelEntry@@YAXPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_InvokeFilterOperation(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v6; // edi
  _WORD *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  int NewCollection; // eax
  _DWORD v12[4]; // [rsp+20h] [rbp-188h] BYREF
  _QWORD v13[40]; // [rsp+30h] [rbp-178h] BYREF

  v6 = -2147467259;
  if ( (*(_DWORD *)(a1 + 808) & 0x20000) == 0 )
  {
    wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v13,
      (__int64)"DefView_Filter");
    v13[0] = &FileExplorerTelemetry::DefView_Filter::`vftable';
    FileExplorerTelemetry::DefView_Filter::StartActivity((FileExplorerTelemetry::DefView_Filter *)v13);
    if ( (IViewSettings_GetFolderFlags(*(struct IViewSettings **)(a1 + 1328)) & 0x40000000) != 0 )
    {
      v7 = *(_WORD **)(a1 + 1088);
      if ( v7 )
      {
        if ( *v7 && *(_QWORD *)(a1 + 1128) )
        {
          v6 = CDefView::_SearchOnTextFilter((CDefView *)a1);
          if ( v6 < 0 )
          {
            LocalFree(*(HLOCAL *)(a1 + 1088));
            *(_QWORD *)(a1 + 1088) = 0LL;
            SafeRelease<IFilterCondition>((__int64 *)(a1 + 1128));
          }
          goto LABEL_17;
        }
      }
    }
    if ( (unsigned int)CDefView::_ShouldAddTextFilterToLocation((CDefView *)a1)
      && (*(_QWORD *)(a1 + 1128) || *(_DWORD *)(a1 + 1116)) )
    {
      NewCollection = CDefView::_NavigateTextFilter((CDefView *)a1);
    }
    else
    {
      if ( (unsigned int)CDefView::_SearchTargetNavigatesToSearch((CDefView *)a1) )
      {
LABEL_17:
        CDefView::_FireFilterInvoked((CDefView *)a1, v8, v9);
        wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v13, v6);
        FileExplorerTelemetry::DefView_Filter::~DefView_Filter((FileExplorerTelemetry::DefView_Filter *)v13);
        return (unsigned int)v6;
      }
      (*(void (__fastcall **)(_QWORD, __int64, _DWORD *))(**(_QWORD **)(a1 + 968) + 24LL))(
        *(_QWORD *)(a1 + 968),
        2LL,
        v12);
      if ( v12[0] )
        AddAutoNavigatedTravelEntry((struct IUnknown *)((a1 + 200) & -(__int64)(a1 != 0)));
      CDefView::_PersistSingleSelection((CDefView *)a1);
      NewCollection = CDefView::_CreateNewCollection(a1, 0, a2, a3);
    }
    v6 = NewCollection;
    goto LABEL_17;
  }
  return (unsigned int)v6;
}
