/*
 * XREFs of ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x180107370
 * Callers:
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x18006689C (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z @ 0x1801072A8 (-_OnDelayedFilterContents@CDefView@@AEAAXH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUnknown@@@Z @ 0x1800572E4 (-Increment@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_storage@U-$r.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18005EA68 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x180061DDC (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800A7C60 (-QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800A8D04 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?_UpdateTextFilter@CDefView@@AEAAXXZ @ 0x1800B6EF0 (-_UpdateTextFilter@CDefView@@AEAAXXZ.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x1800B85A4 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x1800B85C8 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     FindIDListbyFilterFlags @ 0x1800BA538 (FindIDListbyFilterFlags.c)
 *     SHLocalStrDupW @ 0x1800BFCB0 (SHLocalStrDupW.c)
 *     ??$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z @ 0x1800ECD80 (--$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z.c)
 *     ?_EnsureLocationTextFilter@CDefView@@AEAAXPEAPEAUIFilterCondition@@@Z @ 0x18010741C (-_EnsureLocationTextFilter@CDefView@@AEAAXPEAPEAUIFilterCondition@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsEnabled@FileExplorerLogging@@SA_NE_K@Z @ 0x18016396A (-IsEnabled@FileExplorerLogging@@SA_NE_K@Z.c)
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x180227E94 (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z @ 0x1802305EC (-Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z.c)
 *     ?_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ @ 0x180242E5C (-_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ.c)
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x180595CA8 (-IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z.c)
 *     ?IsFirstTravelEntry@@YAHPEAUIUnknown@@@Z @ 0x180595E2C (-IsFirstTravelEntry@@YAHPEAUIUnknown@@@Z.c)
 *     ?MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z @ 0x180595EE8 (-MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z.c)
 *     TextToFilterEx @ 0x180597AE4 (TextToFilterEx.c)
 *     ?IsConditionSubset@@YAHPEAUICondition@@0@Z @ 0x1805A7750 (-IsConditionSubset@@YAHPEAUICondition@@0@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::_SetTextFilter(unsigned __int64 a1, const WCHAR *a2, const WCHAR *a3, int a4)
{
  int v8; // ebx
  _WORD *v9; // rax
  const WCHAR *v11; // r8
  const WCHAR *v12; // r8
  unsigned __int64 v13; // rdx
  int v14; // ecx
  __int64 v15; // rdx
  int ScopeFromSearch; // eax
  __int64 v17; // rcx
  struct ICondition *v18; // rbx
  IUnknown *v19; // r15
  __int64 v20; // rcx
  FileExplorerTelemetry *v21; // rcx
  struct IShellItem *v22; // rdx
  __int64 v23; // rcx
  const WCHAR *v24; // r8
  struct ITravelEntry *v25; // rax
  struct ITravelEntry *v26; // rcx
  IUnknown *ppunk; // [rsp+30h] [rbp-40h] BYREF
  struct ICondition *v28; // [rsp+38h] [rbp-38h] BYREF
  struct ICondition *v29; // [rsp+40h] [rbp-30h] BYREF
  IUnknown *v30; // [rsp+48h] [rbp-28h] BYREF
  struct ITravelEntry *v31; // [rsp+50h] [rbp-20h] BYREF
  __int64 v32; // [rsp+58h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+60h] [rbp-10h] BYREF

  v8 = 0;
  CDefView::_EnsureLocationTextFilter((CDefView *)a1, (struct IFilterCondition **)&punk);
  if ( !*a3 )
  {
    if ( *a2 && (IViewSettings_GetFolderFlags(*(struct IViewSettings **)(a1 + 1328)) & 0x40000000) != 0 )
      goto LABEL_6;
    if ( !*a3 )
    {
LABEL_4:
      if ( *a2 || (v9 = *(_WORD **)(a1 + 1088)) != 0LL && *v9 )
      {
        v12 = *(const WCHAR **)(a1 + 1088);
        if ( !v12 || CompareStringOrdinal(a2, -1, v12, -1, 0) != 2 || *(_QWORD *)(a1 + 1088) && !*a2 )
          goto LABEL_19;
      }
      goto LABEL_6;
    }
  }
  v11 = *(const WCHAR **)(a1 + 1088);
  if ( !v11 || !*v11 || CompareStringOrdinal(a3, -1, v11, -1, 0) != 2 )
    goto LABEL_4;
LABEL_6:
  if ( a4 != 1 )
    goto LABEL_7;
LABEL_19:
  v14 = IsCurrentTravelEntryAutoNavigated(*(struct IUnknown **)(a1 + 144), &v31);
  v30 = 0LL;
  if ( *a2 )
  {
    if ( !FileExplorerLogging::IsEnabled(v14, v13) || *(_QWORD *)(a1 + 1088) )
      goto LABEL_29;
    TelemetryCorrelationVectorServiceProvider::Increment(
      &v28,
      (IUnknown *)((a1 + 200) & ((unsigned __int128)-(__int128)a1 >> 64)));
    ppunk = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppunk);
    ScopeFromSearch = GetScopeFromSearch(*(struct IShellItem **)(a1 + 736), (struct IShellItem **)&ppunk);
    v18 = v28;
    if ( ScopeFromSearch < 0 )
    {
      if ( FileExplorerTelemetry::IsEnabled(v17) )
      {
        wil::details::static_lazy<FileExplorerTelemetry>::get(
          v23,
          _lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
        v22 = *(struct IShellItem **)(a1 + 736);
        goto LABEL_27;
      }
    }
    else
    {
      v19 = ppunk;
      if ( FileExplorerTelemetry::IsEnabled(v17) )
      {
        wil::details::static_lazy<FileExplorerTelemetry>::get(
          v20,
          _lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
        v22 = (struct IShellItem *)v19;
LABEL_27:
        FileExplorerTelemetry::Search_(v21, v22, (const char *)v18);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppunk);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v28);
LABEL_29:
    if ( !*a3 )
      a3 = a2;
    v8 = TextToFilterEx(a2, v15, a3, &v30);
    if ( v8 < 0 )
      goto LABEL_76;
    ppunk = 0LL;
    if ( (unsigned int)CDefView::_ShouldAddTextFilterToLocation((CDefView *)a1) )
    {
      if ( punk )
        IUnknown_Set(&ppunk, punk);
      else
        FindIDListbyFilterFlags(*(IUnknown **)(a1 + 736), 0LL, 0LL, &ppunk);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, __int64, IUnknown **))(**(_QWORD **)(a1 + 968) + 32LL))(
        *(_QWORD *)(a1 + 968),
        2LL,
        &ppunk);
    }
    if ( ppunk && (v24 = *(const WCHAR **)(a1 + 1088)) != 0LL && CompareStringOrdinal(a2, -1, v24, -1, 0) != 2 )
    {
      v8 = ((__int64 (__fastcall *)(IUnknown *, struct ICondition **))v30->lpVtbl[3].Release)(v30, &v29);
      if ( v8 >= 0 )
      {
        v8 = ((__int64 (__fastcall *)(IUnknown *, struct ICondition **))ppunk->lpVtbl[3].Release)(ppunk, &v28);
        if ( v8 >= 0 )
        {
          *(_DWORD *)(a1 + 888) = 0;
          if ( (unsigned int)IsConditionSubset(v28, v29) )
            *(_DWORD *)(a1 + 888) = 2;
          if ( (unsigned int)IsConditionSubset(v29, v28) )
            *(_DWORD *)(a1 + 888) |= 4u;
          if ( !*(_DWORD *)(a1 + 888) )
            *(_DWORD *)(a1 + 888) = 6;
          ((void (__fastcall *)(struct ICondition *))v28->lpVtbl->Release)(v28);
        }
        ((void (__fastcall *)(struct ICondition *))v29->lpVtbl->Release)(v29);
      }
    }
    else
    {
      *(_DWORD *)(a1 + 888) = 6;
    }
    SafeRelease<IFilterCondition>((__int64 *)&ppunk);
    goto LABEL_67;
  }
  v25 = v31;
  if ( *(_QWORD *)(a1 + 552) && (!v14 || !v31) )
  {
    *(_DWORD *)(a1 + 1116) = 1;
    *(_DWORD *)(a1 + 888) = 6;
    if ( (unsigned int)IsFirstTravelEntry(*(struct IUnknown **)(a1 + 144)) )
      MarkCurrentTravelEntryAutoNavigated(*(IUnknown **)(a1 + 144));
    goto LABEL_68;
  }
  *(_DWORD *)(a1 + 1116) = 1;
  *(_DWORD *)(a1 + 888) = 6;
  if ( !v14
    || !v25
    || (int)CDefView::QueryService(
              (CDefView *)(a1 + 200),
              (const struct _GUID *)&SID_STopLevelBrowser,
              &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
              (void **)&v29) < 0 )
  {
LABEL_68:
    LocalFree(*(HLOCAL *)(a1 + 1088));
    v8 = SHLocalStrDupW(a2, (PWSTR *)(a1 + 1088));
    if ( v8 >= 0 )
    {
      if ( (unsigned int)CDefView::_ShouldAddTextFilterToLocation((CDefView *)a1) )
      {
        IUnknown_Set((IUnknown **)(a1 + 1128), v30);
      }
      else
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *))(**(_QWORD **)(a1 + 968) + 72LL))(
               *(_QWORD *)(a1 + 968),
               v30);
        if ( v8 >= 0 )
          CDefView::_UpdateTextFilter((CDefView *)a1);
      }
      if ( *(_DWORD *)(a1 + 888) )
      {
        CDefView::_FireEvent((CDefView *)a1, 219, 0LL);
        if ( *(_DWORD *)(a1 + 912) )
        {
          *(_DWORD *)(a1 + 888) = 0;
          *(_DWORD *)(a1 + 872) = 0;
        }
      }
    }
    goto LABEL_76;
  }
  if ( ((int (__fastcall *)(struct ICondition *, __int64 *))v29->lpVtbl->IsDirty)(v29, &v32) >= 0 )
  {
    if ( (**(int (__fastcall ***)(__int64, GUID *, IUnknown **))v32)(
           v32,
           &GUID_3050f679_98b5_11cf_bb82_00aa00bdce0b,
           &ppunk) >= 0 )
    {
      if ( ((__int64 (__fastcall *)(struct ITravelEntry *, GUID *, struct ICondition **))v31->lpVtbl->QueryInterface)(
             v31,
             &GUID_7ebfdd87_ad18_11d3_a4c5_00c04f72d6b8,
             &v28) >= 0 )
      {
        v8 = ((__int64 (__fastcall *)(IUnknown *, struct ICondition *, struct ICondition *))ppunk->lpVtbl[3].Release)(
               ppunk,
               v29,
               v28);
        *(_DWORD *)(a1 + 888) = 0;
        *(_DWORD *)(a1 + 872) = 0;
        ((void (__fastcall *)(struct ICondition *))v28->lpVtbl->Release)(v28);
      }
      ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
  }
  ((void (__fastcall *)(struct ICondition *))v29->lpVtbl->Release)(v29);
LABEL_67:
  if ( v8 >= 0 )
    goto LABEL_68;
LABEL_76:
  SafeRelease<IFilterCondition>((__int64 *)&v30);
  v26 = v31;
  v31 = 0LL;
  if ( v26 )
    ((void (__fastcall *)(struct ITravelEntry *))v26->lpVtbl->Release)(v26);
LABEL_7:
  SafeRelease<IFilterCondition>((__int64 *)&punk);
  return (unsigned int)v8;
}
