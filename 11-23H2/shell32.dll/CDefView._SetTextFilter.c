/*
 * XREFs of ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z
 * Callers:
 *     ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z
 * Callees:
 *     ??$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?_EnsureLocationTextFilter@CDefView@@AEAAXPEAPEAUIFilterCondition@@@Z
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z
 *     ?_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ
 *     ?_UpdateTextFilter@CDefView@@AEAAXXZ
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUnknown@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsConditionSubset@@YAHPEAUICondition@@0@Z
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z
 *     ?IsEnabled@FileExplorerLogging@@SA_NE_K@Z
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z
 *     ?IsFirstTravelEntry@@YAHPEAUIUnknown@@@Z
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z
 *     ?MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z
 *     ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     FindIDListbyFilterFlags
 *     SHLocalStrDupW
 *     TextToFilterEx
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::_SetTextFilter(unsigned __int64 a1, const WCHAR *a2, const WCHAR *a3, int a4)
{
  int v8; // r14d
  _WORD *v9; // rax
  const WCHAR *v11; // r8
  const WCHAR *v12; // r8
  __int64 v13; // rcx
  struct ICondition *v14; // rdx
  int ScopeFromSearch; // eax
  __int64 v16; // rcx
  struct ICondition *v17; // rsi
  IUnknown *v18; // r14
  __int64 v19; // rcx
  FileExplorerTelemetry *v20; // rcx
  IUnknown *v21; // rdx
  __int64 v22; // rcx
  const WCHAR *v23; // r8
  _DWORD *v24; // rbx
  struct ITravelEntry *v25; // rax
  _DWORD *v26; // rsi
  struct ITravelEntry *v27; // rcx
  IUnknown *ppunk; // [rsp+30h] [rbp-40h] BYREF
  struct ICondition *v29; // [rsp+38h] [rbp-38h] BYREF
  struct ICondition *v30; // [rsp+40h] [rbp-30h] BYREF
  IUnknown *v31; // [rsp+48h] [rbp-28h] BYREF
  struct ITravelEntry *v32; // [rsp+50h] [rbp-20h] BYREF
  __int64 v33; // [rsp+58h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+60h] [rbp-10h] BYREF

  v8 = 0;
  CDefView::_EnsureLocationTextFilter((CDefView *)a1, &punk);
  if ( !*a3 )
  {
    if ( *a2 && (IViewSettings_GetFolderFlags(*(struct IViewSettings **)(a1 + 1352)) & 0x40000000) != 0 )
    {
      goto LABEL_6;
    }
    if ( !*a3 )
    {
LABEL_4:
      if ( *a2 || (v9 = *(_WORD **)(a1 + 1152)) != 0LL && *v9 )
      {
        v12 = *(const WCHAR **)(a1 + 1152);
        if ( !v12 || CompareStringOrdinal(a2, -1, v12, -1, 0) != 2 || *(_QWORD *)(a1 + 1152) && !*a2 )
        {
          goto LABEL_19;
        }
      }
      goto LABEL_6;
    }
  }
  v11 = *(const WCHAR **)(a1 + 1152);
  if ( !v11 || !*v11 || CompareStringOrdinal(a3, -1, v11, -1, 0) != 2 )
  {
    goto LABEL_4;
  }
LABEL_6:
  if ( a4 != 1 )
  {
    goto LABEL_7;
  }
LABEL_19:
  v13 = (unsigned int)IsCurrentTravelEntryAutoNavigated(*(struct IUnknown **)(a1 + 144), (IUnknown **)&v32);
  v31 = 0LL;
  if ( *a2 )
  {
    if ( !FileExplorerLogging::IsEnabled(v13) || *(_QWORD *)(a1 + 1152) )
    {
      goto LABEL_29;
    }
    TelemetryCorrelationVectorServiceProvider::Increment(
      (void **)&v29,
      (IUnknown *)((a1 + 200) & ((unsigned __int128)-(__int128)a1 >> 64)));
    ppunk = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppunk);
    ScopeFromSearch = GetScopeFromSearch(*(struct IShellItem **)(a1 + 792), (struct IShellItem **)&ppunk);
    v17 = v29;
    if ( ScopeFromSearch < 0 )
    {
      if ( FileExplorerTelemetry::IsEnabled(v16) )
      {
        wil::details::static_lazy<FileExplorerTelemetry>::get(
          v22,
          (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
        v21 = *(IUnknown **)(a1 + 792);
        goto LABEL_27;
      }
    }
    else
    {
      v18 = ppunk;
      if ( FileExplorerTelemetry::IsEnabled(v16) )
      {
        wil::details::static_lazy<FileExplorerTelemetry>::get(
          v19,
          (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
        v21 = v18;
LABEL_27:
        FileExplorerTelemetry::Search_(v20, v21, (const char *)v17);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppunk);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v29);
LABEL_29:
    if ( !*a3 )
    {
      a3 = a2;
    }
    v8 = TextToFilterEx(a2, v14, a3, (void **)&v31);
    if ( v8 < 0 )
    {
      goto LABEL_76;
    }
    ppunk = 0LL;
    if ( (unsigned int)CDefView::_ShouldAddTextFilterToLocation((CDefView *)a1) )
    {
      if ( punk )
      {
        IUnknown_Set(&ppunk, punk);
      }
      else
      {
        FindIDListbyFilterFlags(*(IUnknown **)(a1 + 792), 0LL, 0LL, &ppunk);
      }
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, __int64, IUnknown **))(**(_QWORD **)(a1 + 1024) + 32LL))(
        *(_QWORD *)(a1 + 1024),
        2LL,
        &ppunk);
    }
    if ( ppunk && (v23 = *(const WCHAR **)(a1 + 1152)) != 0LL && CompareStringOrdinal(a2, -1, v23, -1, 0) != 2 )
    {
      v8 = ((__int64 (__fastcall *)(IUnknown *, struct ICondition **))v31->lpVtbl[3].Release)(v31, &v30);
      if ( v8 >= 0 )
      {
        v8 = ((__int64 (__fastcall *)(IUnknown *, struct ICondition **))ppunk->lpVtbl[3].Release)(ppunk, &v29);
        if ( v8 >= 0 )
        {
          *(_DWORD *)(a1 + 944) = 0;
          if ( (unsigned int)IsConditionSubset(v29, v30) )
          {
            *(_DWORD *)(a1 + 944) = 2;
          }
          if ( (unsigned int)IsConditionSubset(v30, v29) )
          {
            *(_DWORD *)(a1 + 944) |= 4u;
          }
          if ( !*(_DWORD *)(a1 + 944) )
          {
            *(_DWORD *)(a1 + 944) = 6;
          }
          ((void (__fastcall *)(struct ICondition *))v29->lpVtbl->Release)(v29);
        }
        ((void (__fastcall *)(struct ICondition *))v30->lpVtbl->Release)(v30);
      }
    }
    else
    {
      *(_DWORD *)(a1 + 944) = 6;
    }
    SafeRelease<IFilterCondition>((__int64 *)&ppunk);
    v24 = (_DWORD *)(a1 + 944);
    goto LABEL_67;
  }
  v25 = v32;
  if ( *(_QWORD *)(a1 + 608) && (!(_DWORD)v13 || !v32) )
  {
    *(_DWORD *)(a1 + 1180) = 1;
    v26 = (_DWORD *)(a1 + 944);
    *(_DWORD *)(a1 + 944) = 6;
    if ( IsFirstTravelEntry(*(struct IUnknown **)(a1 + 144)) )
    {
      MarkCurrentTravelEntryAutoNavigated(*(IUnknown **)(a1 + 144));
    }
    goto LABEL_68;
  }
  *(_DWORD *)(a1 + 1180) = 1;
  v24 = (_DWORD *)(a1 + 944);
  *(_DWORD *)(a1 + 944) = 6;
  v26 = (_DWORD *)(a1 + 944);
  if ( !(_DWORD)v13
    || !v25
    || (int)CDefView::QueryService(
              (CDefView *)(a1 + 200),
              (struct _GUID *)&SID_STopLevelBrowser,
              &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
              (void **)&v30) < 0 )
  {
LABEL_68:
    LocalFree(*(HLOCAL *)(a1 + 1152));
    v8 = SHLocalStrDupW(a2, (PWSTR *)(a1 + 1152));
    if ( v8 >= 0 )
    {
      if ( (unsigned int)CDefView::_ShouldAddTextFilterToLocation((CDefView *)a1) )
      {
        IUnknown_Set((IUnknown **)(a1 + 1192), v31);
      }
      else
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *))(**(_QWORD **)(a1 + 1024) + 72LL))(
               *(_QWORD *)(a1 + 1024),
               v31);
        if ( v8 >= 0 )
        {
          CDefView::_UpdateTextFilter((CDefView *)a1);
        }
      }
      if ( *v26 )
      {
        CDefView::_FireEvent((CDefView *)a1, 219, 0LL);
        if ( *(_DWORD *)(a1 + 968) )
        {
          *v26 = 0;
          *(_DWORD *)(a1 + 928) = 0;
        }
      }
    }
    goto LABEL_76;
  }
  if ( ((int (__fastcall *)(struct ICondition *, __int64 *))v30->lpVtbl->IsDirty)(v30, &v33) >= 0 )
  {
    if ( (**(int (__fastcall ***)(__int64, GUID *, IUnknown **))v33)(
           v33,
           &GUID_3050f679_98b5_11cf_bb82_00aa00bdce0b,
           &ppunk) >= 0 )
    {
      if ( ((__int64 (__fastcall *)(struct ITravelEntry *, GUID *, struct ICondition **))v32->lpVtbl->QueryInterface)(
             v32,
             &GUID_7ebfdd87_ad18_11d3_a4c5_00c04f72d6b8,
             &v29) >= 0 )
      {
        v8 = ((__int64 (__fastcall *)(IUnknown *, struct ICondition *, struct ICondition *))ppunk->lpVtbl[3].Release)(
               ppunk,
               v30,
               v29);
        *v24 = 0;
        *(_DWORD *)(a1 + 928) = 0;
        ((void (__fastcall *)(struct ICondition *))v29->lpVtbl->Release)(v29);
      }
      ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  ((void (__fastcall *)(struct ICondition *))v30->lpVtbl->Release)(v30);
LABEL_67:
  v26 = v24;
  if ( v8 >= 0 )
  {
    goto LABEL_68;
  }
LABEL_76:
  SafeRelease<IFilterCondition>((__int64 *)&v31);
  v27 = v32;
  v32 = 0LL;
  if ( v27 )
  {
    ((void (__fastcall *)(struct ITravelEntry *))v27->lpVtbl->Release)(v27);
  }
LABEL_7:
  SafeRelease<IFilterCondition>((__int64 *)&punk);
  return (unsigned int)v8;
}
