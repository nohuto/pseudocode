/*
 * XREFs of ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x1800677E8
 * Callers:
 *     ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z @ 0x180067760 (-_OnDelayedFilterContents@CDefView@@AEAAXH@Z.c)
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x180073BB8 (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 * Callees:
 *     FindIDListbyFilterFlags @ 0x180016358 (FindIDListbyFilterFlags.c)
 *     SHLocalStrDupW @ 0x1800368D4 (SHLocalStrDupW.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180056D30 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?_EnsureLocationTextFilter@CDefView@@AEAAXPEAPEAUIFilterCondition@@@Z @ 0x180067894 (-_EnsureLocationTextFilter@CDefView@@AEAAXPEAPEAUIFilterCondition@@@Z.c)
 *     ?_UpdateTextFilter@CDefView@@AEAAXXZ @ 0x180077740 (-_UpdateTextFilter@CDefView@@AEAAXXZ.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x180077940 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x180077964 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUnknown@@@Z @ 0x180077F3C (-Increment@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_storage@U-$r.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800B58B0 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800B8190 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800C5550 (-QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ??$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z @ 0x1800E1DB8 (--$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x1801A9744 (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?IsEnabled@FileExplorerLogging@@SA_NE_K@Z @ 0x1801B2076 (-IsEnabled@FileExplorerLogging@@SA_NE_K@Z.c)
 *     ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z @ 0x18037459C (-Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z.c)
 *     ?_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ @ 0x1803845E0 (-_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ.c)
 *     TextToFilterEx @ 0x180648B20 (TextToFilterEx.c)
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x18064E578 (-IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z.c)
 *     ?IsFirstTravelEntry@@YAHPEAUIUnknown@@@Z @ 0x18064E6FC (-IsFirstTravelEntry@@YAHPEAUIUnknown@@@Z.c)
 *     ?MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z @ 0x18064E7B8 (-MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z.c)
 *     ?IsConditionSubset@@YAHPEAUICondition@@0@Z @ 0x180655778 (-IsConditionSubset@@YAHPEAUICondition@@0@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::_SetTextFilter(unsigned __int64 a1, const WCHAR *a2, const WCHAR *a3, int a4)
{
  int v8; // r14d
  _WORD *v9; // rax
  const WCHAR *v11; // r8
  const WCHAR *v12; // r8
  unsigned __int64 v13; // rdx
  int v14; // ecx
  __int64 v15; // rdx
  int ScopeFromSearch; // eax
  unsigned __int64 v17; // rdx
  unsigned __int8 v18; // cl
  struct ICondition *v19; // rsi
  IUnknown *v20; // r14
  __int64 v21; // rcx
  FileExplorerTelemetry *v22; // rcx
  struct IShellItem *v23; // rdx
  __int64 v24; // rcx
  const WCHAR *v25; // r8
  _DWORD *v26; // rbx
  struct ITravelEntry *v27; // rax
  _DWORD *v28; // rsi
  struct ITravelEntry *v29; // rcx
  IUnknown *ppunk; // [rsp+30h] [rbp-40h] BYREF
  struct ICondition *v31; // [rsp+38h] [rbp-38h] BYREF
  struct ICondition *v32; // [rsp+40h] [rbp-30h] BYREF
  IUnknown *v33; // [rsp+48h] [rbp-28h] BYREF
  struct ITravelEntry *v34; // [rsp+50h] [rbp-20h] BYREF
  __int64 v35; // [rsp+58h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+60h] [rbp-10h] BYREF

  v8 = 0;
  CDefView::_EnsureLocationTextFilter((CDefView *)a1, (struct IFilterCondition **)&punk);
  if ( !*a3 )
  {
    if ( *a2 && (IViewSettings_GetFolderFlags(*(struct IViewSettings **)(a1 + 1352)) & 0x40000000) != 0 )
      goto LABEL_6;
    if ( !*a3 )
    {
LABEL_4:
      if ( *a2 || (v9 = *(_WORD **)(a1 + 1152)) != 0LL && *v9 )
      {
        v12 = *(const WCHAR **)(a1 + 1152);
        if ( !v12 || CompareStringOrdinal(a2, -1, v12, -1, 0) != 2 || *(_QWORD *)(a1 + 1152) && !*a2 )
          goto LABEL_19;
      }
      goto LABEL_6;
    }
  }
  v11 = *(const WCHAR **)(a1 + 1152);
  if ( !v11 || !*v11 || CompareStringOrdinal(a3, -1, v11, -1, 0) != 2 )
    goto LABEL_4;
LABEL_6:
  if ( a4 != 1 )
    goto LABEL_7;
LABEL_19:
  v14 = IsCurrentTravelEntryAutoNavigated(*(struct IUnknown **)(a1 + 144), &v34);
  v33 = 0LL;
  if ( *a2 )
  {
    if ( !FileExplorerLogging::IsEnabled(v14, v13) || *(_QWORD *)(a1 + 1152) )
      goto LABEL_29;
    TelemetryCorrelationVectorServiceProvider::Increment(&v31, (a1 + 200) & ((unsigned __int128)-(__int128)a1 >> 64));
    ppunk = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppunk);
    ScopeFromSearch = GetScopeFromSearch(*(struct IShellItem **)(a1 + 792), (struct IShellItem **)&ppunk);
    v19 = v31;
    if ( ScopeFromSearch < 0 )
    {
      if ( FileExplorerTelemetry::IsEnabled(v18, v17) )
      {
        wil::details::static_lazy<FileExplorerTelemetry>::get(
          v24,
          _lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
        v23 = *(struct IShellItem **)(a1 + 792);
        goto LABEL_27;
      }
    }
    else
    {
      v20 = ppunk;
      if ( FileExplorerTelemetry::IsEnabled(v18, v17) )
      {
        wil::details::static_lazy<FileExplorerTelemetry>::get(
          v21,
          _lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
        v23 = (struct IShellItem *)v20;
LABEL_27:
        FileExplorerTelemetry::Search_(v22, v23, (const char *)v19);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppunk);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v31);
LABEL_29:
    if ( !*a3 )
      a3 = a2;
    v8 = TextToFilterEx(a2, v15, a3, &v33);
    if ( v8 < 0 )
      goto LABEL_76;
    ppunk = 0LL;
    if ( (unsigned int)CDefView::_ShouldAddTextFilterToLocation((CDefView *)a1) )
    {
      if ( punk )
        IUnknown_Set(&ppunk, punk);
      else
        FindIDListbyFilterFlags(*(IUnknown **)(a1 + 792), 0LL, 0LL, &ppunk);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, __int64, IUnknown **))(**(_QWORD **)(a1 + 1024) + 32LL))(
        *(_QWORD *)(a1 + 1024),
        2LL,
        &ppunk);
    }
    if ( ppunk && (v25 = *(const WCHAR **)(a1 + 1152)) != 0LL && CompareStringOrdinal(a2, -1, v25, -1, 0) != 2 )
    {
      v8 = ((__int64 (__fastcall *)(IUnknown *, struct ICondition **))v33->lpVtbl[3].Release)(v33, &v32);
      if ( v8 >= 0 )
      {
        v8 = ((__int64 (__fastcall *)(IUnknown *, struct ICondition **))ppunk->lpVtbl[3].Release)(ppunk, &v31);
        if ( v8 >= 0 )
        {
          *(_DWORD *)(a1 + 944) = 0;
          if ( (unsigned int)IsConditionSubset(v31, v32) )
            *(_DWORD *)(a1 + 944) = 2;
          if ( (unsigned int)IsConditionSubset(v32, v31) )
            *(_DWORD *)(a1 + 944) |= 4u;
          if ( !*(_DWORD *)(a1 + 944) )
            *(_DWORD *)(a1 + 944) = 6;
          ((void (__fastcall *)(struct ICondition *))v31->lpVtbl->Release)(v31);
        }
        ((void (__fastcall *)(struct ICondition *))v32->lpVtbl->Release)(v32);
      }
    }
    else
    {
      *(_DWORD *)(a1 + 944) = 6;
    }
    SafeRelease<IFilterCondition>(&ppunk);
    v26 = (_DWORD *)(a1 + 944);
    goto LABEL_67;
  }
  v27 = v34;
  if ( *(_QWORD *)(a1 + 608) && (!v14 || !v34) )
  {
    *(_DWORD *)(a1 + 1180) = 1;
    v28 = (_DWORD *)(a1 + 944);
    *(_DWORD *)(a1 + 944) = 6;
    if ( (unsigned int)IsFirstTravelEntry(*(struct IUnknown **)(a1 + 144)) )
      MarkCurrentTravelEntryAutoNavigated(*(IUnknown **)(a1 + 144));
    goto LABEL_68;
  }
  *(_DWORD *)(a1 + 1180) = 1;
  v26 = (_DWORD *)(a1 + 944);
  *(_DWORD *)(a1 + 944) = 6;
  v28 = (_DWORD *)(a1 + 944);
  if ( !v14
    || !v27
    || CDefView::QueryService(
         (CDefView *)(a1 + 200),
         (const struct _GUID *)&SID_STopLevelBrowser,
         &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
         (void **)&v32) < 0 )
  {
LABEL_68:
    LocalFree(*(HLOCAL *)(a1 + 1152));
    v8 = SHLocalStrDupW(a2, (PWSTR *)(a1 + 1152));
    if ( v8 >= 0 )
    {
      if ( (unsigned int)CDefView::_ShouldAddTextFilterToLocation((CDefView *)a1) )
      {
        IUnknown_Set((IUnknown **)(a1 + 1192), v33);
      }
      else
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *))(**(_QWORD **)(a1 + 1024) + 72LL))(
               *(_QWORD *)(a1 + 1024),
               v33);
        if ( v8 >= 0 )
          CDefView::_UpdateTextFilter((CDefView *)a1);
      }
      if ( *v28 )
      {
        CDefView::_FireEvent((CDefView *)a1, 219, 0LL);
        if ( *(_DWORD *)(a1 + 968) )
        {
          *v28 = 0;
          *(_DWORD *)(a1 + 928) = 0;
        }
      }
    }
    goto LABEL_76;
  }
  if ( ((int (__fastcall *)(struct ICondition *, __int64 *))v32->lpVtbl->IsDirty)(v32, &v35) >= 0 )
  {
    if ( (**(int (__fastcall ***)(__int64, GUID *, IUnknown **))v35)(
           v35,
           &GUID_3050f679_98b5_11cf_bb82_00aa00bdce0b,
           &ppunk) >= 0 )
    {
      if ( ((__int64 (__fastcall *)(struct ITravelEntry *, GUID *, struct ICondition **))v34->lpVtbl->QueryInterface)(
             v34,
             &GUID_7ebfdd87_ad18_11d3_a4c5_00c04f72d6b8,
             &v31) >= 0 )
      {
        v8 = ((__int64 (__fastcall *)(IUnknown *, struct ICondition *, struct ICondition *))ppunk->lpVtbl[3].Release)(
               ppunk,
               v32,
               v31);
        *v26 = 0;
        *(_DWORD *)(a1 + 928) = 0;
        ((void (__fastcall *)(struct ICondition *))v31->lpVtbl->Release)(v31);
      }
      ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
  }
  ((void (__fastcall *)(struct ICondition *))v32->lpVtbl->Release)(v32);
LABEL_67:
  v28 = v26;
  if ( v8 >= 0 )
    goto LABEL_68;
LABEL_76:
  SafeRelease<IFilterCondition>(&v33);
  v29 = v34;
  v34 = 0LL;
  if ( v29 )
    ((void (__fastcall *)(struct ITravelEntry *))v29->lpVtbl->Release)(v29);
LABEL_7:
  SafeRelease<IFilterCondition>(&punk);
  return (unsigned int)v8;
}
