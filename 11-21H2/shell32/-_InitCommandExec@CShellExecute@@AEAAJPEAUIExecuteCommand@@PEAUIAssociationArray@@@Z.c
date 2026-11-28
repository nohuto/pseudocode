/*
 * XREFs of ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x180076544
 * Callers:
 *     ?_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z @ 0x1800763A0 (-_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z.c)
 * Callees:
 *     ??1CAppPathReader@@QEAA@XZ @ 0x180013364 (--1CAppPathReader@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x180076A10 (-IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     SHParseDisplayName @ 0x1800A9A60 (SHParseDisplayName.c)
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x1800ABCB0 (-CreateParsingBindCtx@CShellExecute@@AEAA-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800D95E8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _lambda_953bb321fab4094753901a56daa8cffa_::operator() @ 0x1801162F8 (_lambda_953bb321fab4094753901a56daa8cffa_--operator().c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x180212EE4 (-HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1802149C0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x18021620C (-UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z.c)
 *     ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z @ 0x18027372C (-WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CShellExecute::_InitCommandExec(
        CShellExecute *this,
        struct IUnknown *a2,
        struct IAssociationArray *a3)
{
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v8; // rcx
  const WCHAR *v9; // r12
  const WCHAR *v10; // rax
  const WCHAR *v11; // rdx
  const WCHAR *v12; // rcx
  int (__fastcall *v13)(struct IAssociationArray *, __int64, _QWORD, __int64 *); // rbx
  __int64 v14; // r15
  int v15; // edx
  int v16; // ecx
  bool v17; // bl
  void *v18; // rcx
  LPVOID v19; // rax
  int v20; // eax
  void *QuadPart; // rbx
  __int64 v22; // rcx
  int v23; // eax
  LARGE_INTEGER v24; // rdx
  int v25; // eax
  unsigned int v26; // esi
  __int64 v27; // rdx
  void *v28; // rcx
  const struct DiagnosticsInfo *psfgaoOut; // [rsp+20h] [rbp-A9h]
  unsigned int v30[2]; // [rsp+30h] [rbp-99h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-91h] BYREF
  __int64 v32; // [rsp+40h] [rbp-89h]
  __int16 v33; // [rsp+48h] [rbp-81h]
  void *v34; // [rsp+50h] [rbp-79h] BYREF
  struct IAssociationArray *v35; // [rsp+58h] [rbp-71h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-69h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+68h] [rbp-61h] BYREF
  void *ppvOut; // [rsp+70h] [rbp-59h] BYREF
  struct IShellItemArray *v39; // [rsp+78h] [rbp-51h] BYREF
  IBindCtx *pbc; // [rsp+80h] [rbp-49h] BYREF
  int v41; // [rsp+8Ch] [rbp-3Dh]
  LARGE_INTEGER v42; // [rsp+90h] [rbp-39h] BYREF
  __int64 v43; // [rsp+98h] [rbp-31h] BYREF
  __int64 v44; // [rsp+A0h] [rbp-29h]
  __int64 v45; // [rsp+A8h] [rbp-21h]
  struct IAssociationArray **v46; // [rsp+B0h] [rbp-19h] BYREF
  CShellExecute *v47; // [rsp+B8h] [rbp-11h]
  LPVOID *p_pv; // [rsp+C0h] [rbp-9h]
  void **v49; // [rsp+C8h] [rbp-1h]
  LARGE_INTEGER *v50; // [rsp+D0h] [rbp+7h]
  LARGE_INTEGER *p_PerformanceCount; // [rsp+D8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  v35 = a3;
  v5 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD))a2->lpVtbl[2].QueryInterface)(
         a2,
         *((unsigned int *)this + 37));
  if ( v5 < 0 )
  {
    v6 = 1754LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  if ( *((_DWORD *)this + 51) )
  {
    v5 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD))a2->lpVtbl[1].Release)(a2, *((_QWORD *)this + 19));
    if ( v5 < 0 )
    {
      v6 = 1758LL;
      goto LABEL_3;
    }
  }
  v8 = *((_QWORD *)this + 30);
  v9 = &pszStart;
  v10 = &pszStart;
  if ( v8 )
    v10 = (const WCHAR *)*((_QWORD *)this + 30);
  if ( *v10 )
  {
    v11 = &pszStart;
    if ( v8 )
      v11 = (const WCHAR *)*((_QWORD *)this + 30);
    v5 = ((__int64 (__fastcall *)(struct IUnknown *, const WCHAR *))a2->lpVtbl[2].Release)(a2, v11);
    if ( v5 < 0 )
    {
      v6 = 1763LL;
      goto LABEL_3;
    }
  }
  if ( *((_QWORD *)this + 12) )
  {
    v5 = ((__int64 (__fastcall *)(struct IUnknown *))a2->lpVtbl[1].AddRef)(a2);
    if ( v5 < 0 )
    {
      v6 = 1768LL;
      goto LABEL_3;
    }
  }
  v5 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD))a2->lpVtbl[2].AddRef)(a2, *((_DWORD *)this + 46) & 0x400);
  if ( v5 < 0 )
  {
    v6 = 1771LL;
    goto LABEL_3;
  }
  pv = 0LL;
  v34 = (void *)*((_QWORD *)this + 10);
  v12 = &pszStart;
  if ( *((_QWORD *)this + 32) )
    v12 = (const WCHAR *)*((_QWORD *)this + 32);
  if ( *v12 )
  {
    QueryPerformanceCounter(&PerformanceCount);
    v43 = 0LL;
    v44 = 0LL;
    v45 = 0LL;
    v13 = *(int (__fastcall **)(struct IAssociationArray *, __int64, _QWORD, __int64 *))(*(_QWORD *)v35 + 24LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v43);
    v14 = -1LL;
    v44 = -1LL;
    v45 = -1LL;
    if ( v13(v35, 33619975LL, *((_QWORD *)this + 13), &v43) < 0 )
    {
      v46 = &v35;
      v47 = this;
      p_pv = &pv;
      v49 = &v34;
      v50 = &v42;
      p_PerformanceCount = &PerformanceCount;
      *(_QWORD *)v30 = retaddr;
      ppidl = (LPITEMIDLIST)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp";
      v32 = 0LL;
      v33 = 1804;
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&pbc);
      v20 = lambda_953bb321fab4094753901a56daa8cffa_::operator()(&v46);
      if ( v20 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v20,
          (int)&pbc,
          (struct wil::ThreadErrorContext *)0x7CDCB1,
          (unsigned int)v30,
          psfgaoOut);
      if ( pbc )
        LODWORD(pbc[2].lpVtbl) = v41;
    }
    else
    {
      v46 = 0LL;
      LODWORD(v47) = -1;
      p_pv = 0LL;
      LODWORD(v49) = -1;
      v50 = 0LL;
      do
        ++v14;
      while ( *(_WORD *)(v43 + 2 * v14) );
      if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v16, v15, v43, v14) >= 0
        && (unsigned int)CAppPathReader::WantsUrlForCacheFile((CAppPathReader *)&v46, 1) )
      {
        CShellExecute::CreateParsingBindCtx(this, &pbc, 1LL);
        *(_QWORD *)v30 = &pv;
        ppidl = 0LL;
        LOBYTE(v32) = 1;
        if ( *((_QWORD *)this + 32) )
          v9 = (const WCHAR *)*((_QWORD *)this + 32);
        v17 = SHParseDisplayName(v9, pbc, &ppidl, 0, 0LL) >= 0;
        if ( (_BYTE)v32 )
        {
          v18 = **(void ***)v30;
          **(_QWORD **)v30 = ppidl;
          if ( v18 )
            CoTaskMemFree(v18);
        }
        v19 = v34;
        if ( v17 )
          v19 = pv;
        v34 = v19;
        QueryPerformanceCounter(&v42);
        FileExplorerAggregateTelemetry::UseUrlLookupWin32Aggregate(PerformanceCount, v42, 0);
        Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&pbc);
      }
      CAppPathReader::~CAppPathReader((CAppPathReader *)&v46);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v43);
  }
  QuadPart = 0LL;
  PerformanceCount.QuadPart = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 28),
         (const GUID *const)&SID_ShellExecuteNamedPropertyStore,
         &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
         &ppvOut) >= 0 )
  {
    v23 = HiddenProperties_CreateIDListWithPropStore(v22, v34, ppvOut, &PerformanceCount);
    v24.QuadPart = (LONGLONG)v34;
    QuadPart = (void *)PerformanceCount.QuadPart;
    if ( v23 >= 0 )
      v24 = PerformanceCount;
    v34 = (void *)v24.QuadPart;
  }
  v39 = 0LL;
  v25 = STORAGE_SHCreateShellItemArrayFromIDLists(1LL, &v34, &v39);
  v26 = v25;
  if ( v25 >= 0 )
  {
    v25 = IUnknown_SetSelection(a2, v39);
    v26 = v25;
    if ( v25 >= 0 )
    {
      v26 = 0;
      goto LABEL_51;
    }
    v27 = 1846LL;
  }
  else
  {
    v27 = 1844LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v27,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
    (const char *)(unsigned int)v25);
LABEL_51:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v39);
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&ppvOut);
  CoTaskMemFree(QuadPart);
  v28 = pv;
  pv = 0LL;
  if ( v28 )
    CoTaskMemFree(v28);
  return v26;
}
