/*
 * XREFs of SHAppBarMessage @ 0x18002B070
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$shared_object@V?$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180063D58 (-reset@-$shared_object@V-$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180082C44 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?get@?$static_lazy@VTaskbarLogging@@@details@wil@@QEAAPEAVTaskbarLogging@@P6AXXZ@Z @ 0x1800D7D40 (-get@-$static_lazy@VTaskbarLogging@@@details@wil@@QEAAPEAVTaskbarLogging@@P6AXXZ@Z.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800D88A4 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ?LockExclusive@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18010EC6C (-LockExclusive@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetStopResult@?$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x18019EA90 (-SetStopResult@-$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Para.c)
 *     ??1AddRemoveAppBar@AppBarTelemetry@@QEAA@XZ @ 0x1801A8AF6 (--1AddRemoveAppBar@AppBarTelemetry@@QEAA@XZ.c)
 *     ??4AddRemoveAppBar@AppBarTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801A8BBA (--4AddRemoveAppBar@AppBarTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?CopyIn@@YAPEAXPEAXHK@Z @ 0x1801A8C70 (-CopyIn@@YAPEAXPEAXHK@Z.c)
 *     ?CopyOut@@YAHPEAX0HK@Z @ 0x1801A8D0C (-CopyOut@@YAHPEAX0HK@Z.c)
 *     ?StartActivity@AddRemoveAppBar@AppBarTelemetry@@QEAAXW4AppBarMessage@2@@Z @ 0x1801A8DAA (-StartActivity@AddRemoveAppBar@AppBarTelemetry@@QEAAXW4AppBarMessage@2@@Z.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x18025AB70 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802FA988 (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param_ea_1802FA988.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802FB04C (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsP.c)
 */

// Hidden C++ exception states: #wind=1
UINT_PTR __stdcall SHAppBarMessage(DWORD dwMessage, PAPPBARDATA pData)
{
  unsigned int Error; // r15d
  LRESULT v5; // rdi
  HWND WindowW; // r13
  int v7; // edx
  int v8; // r8d
  char v9; // r12
  __int64 v10; // r14
  void *PropW; // rax
  char v12; // bl
  __int64 v13; // rcx
  UINT_PTR result; // rax
  HWND v15; // rcx
  DWORD v16; // r8d
  int v17; // eax
  __int64 v18; // rdx
  void *v19; // rbx
  HANDLE ProcessHeap; // rax
  __int64 v21; // rax
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v23[40]; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+180h] [rbp+80h] BYREF
  unsigned int hWnd; // [rsp+184h] [rbp+84h]
  UINT message; // [rsp+188h] [rbp+88h]
  UINT uEdge; // [rsp+18Ch] [rbp+8Ch]
  RECT rc; // [rsp+190h] [rbp+90h]
  LPARAM v29; // [rsp+1A0h] [rbp+A0h]
  DWORD v30; // [rsp+1A8h] [rbp+A8h]
  HANDLE hData; // [rsp+1B0h] [rbp+B0h]
  DWORD dwProcessId; // [rsp+1B8h] [rbp+B8h] BYREF
  LPARAM lParam; // [rsp+1C0h] [rbp+C0h] BYREF
  int v34; // [rsp+1C8h] [rbp+C8h]
  int *v35; // [rsp+1D0h] [rbp+D0h]
  void **v36; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD v37[3]; // [rsp+1E8h] [rbp+E8h] BYREF
  int v38; // [rsp+200h] [rbp+100h]
  int *v39; // [rsp+208h] [rbp+108h]
  int *v40; // [rsp+210h] [rbp+110h]
  int v41; // [rsp+218h] [rbp+118h] BYREF
  char v42; // [rsp+21Ch] [rbp+11Ch]
  _BYTE v43[32]; // [rsp+220h] [rbp+120h] BYREF
  int v44; // [rsp+240h] [rbp+140h] BYREF
  const char *v45; // [rsp+248h] [rbp+148h]
  LPVOID lpMem; // [rsp+250h] [rbp+150h]
  char v47; // [rsp+258h] [rbp+158h]
  __int64 v48; // [rsp+260h] [rbp+160h]
  _BYTE v49[152]; // [rsp+268h] [rbp+168h] BYREF
  __int64 v50; // [rsp+300h] [rbp+200h] BYREF
  __int128 v51; // [rsp+308h] [rbp+208h]
  _DWORD *v52; // [rsp+318h] [rbp+218h] BYREF
  WCHAR String[28]; // [rsp+320h] [rbp+220h] BYREF

  Error = 0;
  v5 = 0LL;
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( !WindowW || pData->cbSize > 0x30 )
    return v5;
  hWnd = (unsigned int)pData->hWnd;
  message = pData->uCallbackMessage;
  uEdge = pData->uEdge;
  rc = pData->rc;
  v24 = 40;
  v29 = pData->lParam;
  v30 = dwMessage;
  hData = 0LL;
  GetWindowThreadProcessId(WindowW, &dwProcessId);
  lParam = 0LL;
  v34 = 64;
  v35 = &v24;
  if ( dwMessage != 2 && dwMessage != 3 && dwMessage != 5
    || (result = (UINT_PTR)CopyIn(&v24, v7, dwProcessId), (hData = (HANDLE)result) != 0LL) )
  {
    v37[0] = 0LL;
    v37[1] = &v36;
    v37[2] = 0LL;
    v38 = 0;
    v39 = &v44;
    v40 = &v41;
    v41 = 0;
    v42 = 0;
    v47 = 0;
    v44 = 0;
    v45 = "AddRemoveAppBar";
    lpMem = 0LL;
    v48 = 1LL;
    v50 = 0LL;
    memset_0(v49, 0, sizeof(v49));
    v51 = 0LL;
    v52 = 0LL;
    v36 = &AppBarTelemetry::AddRemoveAppBar::`vftable';
    if ( dwMessage < 2 )
    {
      v9 = 1;
      wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v23);
      v23[0] = &AppBarTelemetry::AddRemoveAppBar::`vftable';
      AppBarTelemetry::AddRemoveAppBar::StartActivity(v23, dwMessage);
      AppBarTelemetry::AddRemoveAppBar::operator=(&v36, v23);
      AppBarTelemetry::AddRemoveAppBar::~AddRemoveAppBar((AppBarTelemetry::AddRemoveAppBar *)v23);
      v15 = pData->hWnd;
      if ( v15 )
      {
        if ( dwMessage )
          v16 = 2;
        else
          v16 = 1;
        ChangeWindowMessageFilterEx(v15, message, v16, 0LL);
        v10 = 0LL;
        goto LABEL_10;
      }
    }
    else
    {
      v9 = 0;
    }
    v10 = 0LL;
    if ( (dwMessage == 7 || dwMessage == 11) && pData->uEdge > 4 )
    {
      v10 = 1LL;
LABEL_15:
      if ( ((dwMessage - 7) & 0xFFFFFFFB) != 0 || !v10 )
      {
        v5 = SendMessageW(WindowW, 0x4Au, (WPARAM)pData->hWnd, (LPARAM)&lParam);
        if ( v5 )
          Error = ResultFromKnownLastError();
        else
          Error = 0;
      }
      else
      {
        v5 = 0LL;
        if ( v10 != 1 )
          v5 = v10;
      }
      if ( hData )
      {
        if ( (unsigned int)CopyOut(hData, &v24, v8, dwProcessId) )
        {
          pData->hWnd = (HWND)hWnd;
          pData->uCallbackMessage = message;
          pData->uEdge = uEdge;
          pData->rc = rc;
          pData->lParam = v29;
        }
        else
        {
          Error = -2147024882;
          v5 = 0LL;
        }
      }
      if ( v9 )
        wil::ActivityBase<TaskbarLogging,1,35184372088832,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
          &v36,
          Error);
      v36 = &AppBarTelemetry::AddRemoveAppBar::`vftable';
      v12 = 1;
      if ( !v52 )
        goto LABEL_22;
      wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
        &v36,
        &SRWLock);
      if ( !v52 || *v52 != 1 )
      {
        v12 = 0;
        wil::details::shared_object<wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v52);
      }
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
      if ( v12 )
      {
LABEL_22:
        if ( *v40 == 1 )
        {
          v17 = v40[22];
          LODWORD(SRWLock) = v17;
          v18 = 2147942974LL;
          if ( v17 < 0 )
            v18 = (unsigned int)v17;
          wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CoCreateInstanceAsSystemTaskServerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
            v40,
            v18,
            &SRWLock);
          ((void (__fastcall *)(void ***))v36[1])(&v36);
        }
      }
      wil::details::shared_object<wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v52);
      wil::details::shared_buffer::reset((wil::details::shared_buffer *)&v50);
      if ( v47 )
      {
        v19 = lpMem;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v19);
        v47 = 0;
      }
      lpMem = 0LL;
      if ( v41 == 1 )
      {
        v41 = 2;
        v21 = wil::details::static_lazy<TaskbarLogging>::get(
                v13,
                _lambda_fb11ae61ca52cbbca3d237d126ab4bed_::_lambda_invoker_cdecl_);
        _tlgWriteActivityAutoStop<35184372088832,5>(*(_QWORD *)(v21 + 8), v43);
      }
      v41 = 3;
      if ( v38 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v37);
      return v5;
    }
LABEL_10:
    if ( dwMessage == 7 )
    {
      PropW = GetPropW(WindowW, L"LastAutoHideBarStuckMonitor");
    }
    else
    {
      if ( dwMessage != 11 )
        goto LABEL_15;
      PropW = MonitorFromRect(&pData->rc, 1u);
    }
    if ( PropW )
    {
      StringCchPrintfW(String, 0x19uLL, L"WindowOnEdge:%08x:%1u", (unsigned int)PropW, pData->uEdge);
      v10 = (__int64)GetPropW(WindowW, String);
    }
    goto LABEL_15;
  }
  return result;
}
