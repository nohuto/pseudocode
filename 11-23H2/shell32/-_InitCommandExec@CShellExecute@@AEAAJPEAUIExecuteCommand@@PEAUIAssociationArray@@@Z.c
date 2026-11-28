/*
 * XREFs of ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x18007D414
 * Callers:
 *     ?_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z @ 0x18007B108 (-_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800053B0 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x18000DBA4 (--1CAppPathReader@@QEAA@XZ.c)
 *     SHParseDisplayName @ 0x180028340 (SHParseDisplayName.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F748 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x180076A28 (-CreateParsingBindCtx@CShellExecute@@AEAA-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180087E28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800E2A14 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _lambda_0faa39203aa59c658620764d19b1eff4_::operator() @ 0x1800FDF38 (_lambda_0faa39203aa59c658620764d19b1eff4_--operator().c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1801A0500 (--1-$unique_ptr@GU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 *     ??1?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@QEAA@XZ @ 0x1802465DC (--1-$ComPtr@UIShellItemArray@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x1802739E0 (-HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180274FE0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x180276374 (-UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z.c)
 *     ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z @ 0x1802B6B20 (-WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CShellExecute::_InitCommandExec(
        CShellExecute *this,
        struct IExecuteCommand *a2,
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
  BOOL v15; // edx
  int v16; // ecx
  bool v17; // bl
  void *v18; // rcx
  IBindCtx *v19; // rax
  int v20; // eax
  IBindCtx *v21; // rbx
  __int64 v22; // rcx
  int v23; // eax
  IBindCtx *v24; // rdx
  int v25; // eax
  int v26; // esi
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // r15
  __int64 v30; // rcx
  void *v31; // rcx
  const struct DiagnosticsInfo *psfgaoOut; // [rsp+20h] [rbp-A9h]
  unsigned int v33[2]; // [rsp+30h] [rbp-99h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-91h] BYREF
  __int64 v35; // [rsp+40h] [rbp-89h]
  __int16 v36; // [rsp+48h] [rbp-81h]
  IBindCtx *v37; // [rsp+50h] [rbp-79h] BYREF
  struct IAssociationArray *v38; // [rsp+58h] [rbp-71h] BYREF
  __int64 v39; // [rsp+60h] [rbp-69h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-61h] BYREF
  __int64 v41; // [rsp+70h] [rbp-59h] BYREF
  IBindCtx *pbc; // [rsp+78h] [rbp-51h] BYREF
  int v43; // [rsp+84h] [rbp-45h]
  void *ppvOut; // [rsp+88h] [rbp-41h] BYREF
  LARGE_INTEGER v45; // [rsp+90h] [rbp-39h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+98h] [rbp-31h] BYREF
  __int64 v47; // [rsp+A0h] [rbp-29h] BYREF
  __int64 v48; // [rsp+A8h] [rbp-21h]
  __int64 v49; // [rsp+B0h] [rbp-19h]
  struct IAssociationArray **v50; // [rsp+B8h] [rbp-11h] BYREF
  CShellExecute *v51; // [rsp+C0h] [rbp-9h]
  LPVOID *p_pv; // [rsp+C8h] [rbp-1h]
  IBindCtx **v53; // [rsp+D0h] [rbp+7h]
  LARGE_INTEGER *v54; // [rsp+D8h] [rbp+Fh]
  LARGE_INTEGER *p_PerformanceCount; // [rsp+E0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  v38 = a3;
  v5 = ((__int64 (__fastcall *)(struct IExecuteCommand *, _QWORD))a2->lpVtbl->SetShowWindow)(
         a2,
         *((unsigned int *)this + 35));
  if ( v5 < 0 )
  {
    v6 = 1614LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
      (const char *)(unsigned int)v5,
      (int)psfgaoOut);
    return (unsigned int)v5;
  }
  if ( *((_DWORD *)this + 49) )
  {
    v5 = ((__int64 (__fastcall *)(struct IExecuteCommand *, _QWORD))a2->lpVtbl->SetPosition)(a2, *((_QWORD *)this + 18));
    if ( v5 < 0 )
    {
      v6 = 1618LL;
      goto LABEL_3;
    }
  }
  v8 = *((_QWORD *)this + 69);
  v9 = &pszStart;
  v10 = &pszStart;
  if ( v8 )
    v10 = (const WCHAR *)*((_QWORD *)this + 69);
  if ( *v10 )
  {
    v11 = &pszStart;
    if ( v8 )
      v11 = (const WCHAR *)*((_QWORD *)this + 69);
    v5 = ((__int64 (__fastcall *)(struct IExecuteCommand *, const WCHAR *))a2->lpVtbl->SetDirectory)(a2, v11);
    if ( v5 < 0 )
    {
      v6 = 1623LL;
      goto LABEL_3;
    }
  }
  if ( *((_QWORD *)this + 11) )
  {
    v5 = ((__int64 (__fastcall *)(struct IExecuteCommand *))a2->lpVtbl->SetParameters)(a2);
    if ( v5 < 0 )
    {
      v6 = 1628LL;
      goto LABEL_3;
    }
  }
  v5 = ((__int64 (__fastcall *)(struct IExecuteCommand *, _QWORD))a2->lpVtbl->SetNoShowUI)(
         a2,
         *((_DWORD *)this + 44) & 0x400);
  if ( v5 < 0 )
  {
    v6 = 1631LL;
    goto LABEL_3;
  }
  pv = 0LL;
  v37 = (IBindCtx *)*((_QWORD *)this + 9);
  v12 = &pszStart;
  if ( *((_QWORD *)this + 71) )
    v12 = (const WCHAR *)*((_QWORD *)this + 71);
  if ( *v12 )
  {
    QueryPerformanceCounter(&PerformanceCount);
    v47 = 0LL;
    v48 = 0LL;
    v49 = 0LL;
    v13 = *(int (__fastcall **)(struct IAssociationArray *, __int64, _QWORD, __int64 *))(*(_QWORD *)v38 + 24LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v47);
    v14 = -1LL;
    v48 = -1LL;
    v49 = -1LL;
    if ( v13(v38, 33619975LL, *((_QWORD *)this + 12), &v47) < 0 )
    {
      v50 = &v38;
      v51 = this;
      p_pv = &pv;
      v53 = &v37;
      v54 = &v45;
      p_PerformanceCount = &PerformanceCount;
      *(_QWORD *)v33 = retaddr;
      ppidl = (LPITEMIDLIST)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp";
      v35 = 0LL;
      v36 = 1664;
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&pbc, v15);
      v20 = lambda_0faa39203aa59c658620764d19b1eff4_::operator()(&v50);
      if ( v20 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v20,
          (int)&pbc,
          (struct wil::ThreadErrorContext *)0x7CDCB1,
          (unsigned int)v33,
          psfgaoOut);
      if ( pbc )
        LODWORD(pbc[2].lpVtbl) = v43;
    }
    else
    {
      v50 = 0LL;
      LODWORD(v51) = -1;
      p_pv = 0LL;
      LODWORD(v53) = -1;
      v54 = 0LL;
      do
        ++v14;
      while ( *(_WORD *)(v47 + 2 * v14) );
      if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v16, v15, v47, v14) >= 0
        && (unsigned int)CAppPathReader::WantsUrlForCacheFile((CAppPathReader *)&v50, 1) )
      {
        CShellExecute::CreateParsingBindCtx((__int64)this, (__int64 *)&pbc, 1);
        *(_QWORD *)v33 = &pv;
        ppidl = 0LL;
        LOBYTE(v35) = 1;
        if ( *((_QWORD *)this + 71) )
          v9 = (const WCHAR *)*((_QWORD *)this + 71);
        v17 = SHParseDisplayName(v9, pbc, &ppidl, 0, 0LL) >= 0;
        if ( (_BYTE)v35 )
        {
          v18 = **(void ***)v33;
          **(_QWORD **)v33 = ppidl;
          if ( v18 )
            CoTaskMemFree(v18);
        }
        v19 = v37;
        if ( v17 )
          v19 = (IBindCtx *)pv;
        v37 = v19;
        QueryPerformanceCounter(&v45);
        FileExplorerAggregateTelemetry::UseUrlLookupWin32Aggregate(PerformanceCount, v45, 0);
        Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&pbc);
      }
      CAppPathReader::~CAppPathReader((CAppPathReader *)&v50);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v47);
  }
  v21 = 0LL;
  pbc = 0LL;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 27),
         (const GUID *const)&SID_ShellExecuteNamedPropertyStore,
         &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
         &ppvOut) >= 0 )
  {
    v23 = HiddenProperties_CreateIDListWithPropStore(v22, v37, ppvOut, &pbc);
    v24 = v37;
    v21 = pbc;
    if ( v23 >= 0 )
      v24 = pbc;
    v37 = v24;
  }
  v41 = 0LL;
  v25 = STORAGE_SHCreateShellItemArrayFromIDLists(1LL, &v37, &v41);
  v26 = v25;
  if ( v25 < 0 )
  {
    v27 = (unsigned int)v25;
    v28 = 1704LL;
LABEL_51:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
      (const char *)v27,
      (int)psfgaoOut);
    Microsoft::WRL::ComPtr<IShellItemArray>::~ComPtr<IShellItemArray>(&v41);
    Microsoft::WRL::ComPtr<IShellItemArray>::~ComPtr<IShellItemArray>(&ppvOut);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&pbc);
    wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&pv);
    return (unsigned int)v26;
  }
  v29 = v41;
  v26 = ((__int64 (__fastcall *)(struct IExecuteCommand *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
          a2,
          &GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c,
          &v39);
  if ( v26 >= 0 )
  {
    v26 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v39 + 24LL))(v39, v29);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
  }
  if ( v26 < 0 )
  {
    v27 = (unsigned int)v26;
    v28 = 1706LL;
    goto LABEL_51;
  }
  v30 = v41;
  if ( v41 )
  {
    v41 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
  }
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&ppvOut);
  CoTaskMemFree(v21);
  v31 = pv;
  pv = 0LL;
  if ( v31 )
    CoTaskMemFree(v31);
  return 0LL;
}
