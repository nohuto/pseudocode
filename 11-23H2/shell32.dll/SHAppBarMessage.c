/*
 * XREFs of SHAppBarMessage
 * Callers:
 *     <none>
 * Callees:
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1AddRemoveAppBar@AppBarTelemetry@@QEAA@XZ
 *     ??4AddRemoveAppBar@AppBarTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ?CopyIn@@YAPEAXPEAXHK@Z
 *     ?CopyOut@@YAHPEAX0HK@Z
 *     ?get@?$static_lazy@VTaskbarLogging@@@details@wil@@QEAAPEAVTaskbarLogging@@P6AXXZ@Z
 *     ?LockExclusive@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?reset@?$shared_object@V?$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ
 *     ?SetStopResult@?$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z
 *     ?StartActivity@AddRemoveAppBar@AppBarTelemetry@@QEAAXW4AppBarMessage@2@@Z
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 *     ResultFromKnownLastError
 */

// Hidden C++ exception states: #wind=1
UINT_PTR __stdcall SHAppBarMessage(DWORD dwMessage, PAPPBARDATA pData)
{
  signed int Error; // r15d
  LRESULT v5; // rdi
  HWND WindowW; // r13
  __int64 v7; // rdx
  __int64 v8; // r8
  char v9; // r12
  __int64 v10; // r14
  void *PropW; // rax
  char v12; // bl
  __int64 v13; // rcx
  UINT_PTR result; // rax
  HWND hWnd; // rcx
  DWORD v16; // r8d
  int v17; // eax
  int v18; // edx
  void *v19; // rbx
  HANDLE ProcessHeap; // rax
  __int64 *v21; // rax
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v23[40]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v24; // [rsp+180h] [rbp+80h] BYREF
  RECT rc; // [rsp+190h] [rbp+90h]
  LPARAM v26; // [rsp+1A0h] [rbp+A0h]
  DWORD v27; // [rsp+1A8h] [rbp+A8h]
  HANDLE hData; // [rsp+1B0h] [rbp+B0h]
  DWORD dwProcessId; // [rsp+1B8h] [rbp+B8h] BYREF
  LPARAM lParam; // [rsp+1C0h] [rbp+C0h] BYREF
  int v31; // [rsp+1C8h] [rbp+C8h]
  __int128 *v32; // [rsp+1D0h] [rbp+D0h]
  void **v33; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD v34[3]; // [rsp+1E8h] [rbp+E8h] BYREF
  int v35; // [rsp+200h] [rbp+100h]
  int *v36; // [rsp+208h] [rbp+108h]
  int *v37; // [rsp+210h] [rbp+110h]
  int v38; // [rsp+218h] [rbp+118h] BYREF
  char v39; // [rsp+21Ch] [rbp+11Ch]
  _BYTE v40[32]; // [rsp+220h] [rbp+120h] BYREF
  int v41; // [rsp+240h] [rbp+140h] BYREF
  const char *v42; // [rsp+248h] [rbp+148h]
  LPVOID lpMem; // [rsp+250h] [rbp+150h]
  char v44; // [rsp+258h] [rbp+158h]
  __int64 v45; // [rsp+260h] [rbp+160h]
  _BYTE v46[152]; // [rsp+268h] [rbp+168h] BYREF
  volatile signed __int32 *v47; // [rsp+300h] [rbp+200h] BYREF
  __int128 v48; // [rsp+308h] [rbp+208h]
  volatile signed __int32 *v49; // [rsp+318h] [rbp+218h] BYREF
  WCHAR String[28]; // [rsp+320h] [rbp+220h] BYREF

  Error = 0;
  v5 = 0LL;
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( !WindowW || pData->cbSize > 0x30 )
  {
    return v5;
  }
  DWORD1(v24) = pData->hWnd;
  *((_QWORD *)&v24 + 1) = *(_QWORD *)&pData->uCallbackMessage;
  rc = pData->rc;
  LODWORD(v24) = 40;
  v26 = pData->lParam;
  v27 = dwMessage;
  hData = 0LL;
  GetWindowThreadProcessId(WindowW, &dwProcessId);
  lParam = 0LL;
  v31 = 64;
  v32 = &v24;
  if ( dwMessage != 2 && dwMessage != 3 && dwMessage != 5
    || (result = (UINT_PTR)CopyIn(&v24, v7, dwProcessId), (hData = (HANDLE)result) != 0LL) )
  {
    v34[0] = 0LL;
    v34[1] = &v33;
    v34[2] = 0LL;
    v35 = 0;
    v36 = &v41;
    v37 = &v38;
    v38 = 0;
    v39 = 0;
    v44 = 0;
    v41 = 0;
    v42 = "AddRemoveAppBar";
    lpMem = 0LL;
    v45 = 1LL;
    v47 = 0LL;
    memset_0(v46, 0, sizeof(v46));
    v48 = 0LL;
    v49 = 0LL;
    v33 = &AppBarTelemetry::AddRemoveAppBar::`vftable';
    if ( dwMessage < 2 )
    {
      v9 = 1;
      wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v23);
      v23[0] = &AppBarTelemetry::AddRemoveAppBar::`vftable';
      AppBarTelemetry::AddRemoveAppBar::StartActivity((__int64)v23, dwMessage);
      AppBarTelemetry::AddRemoveAppBar::operator=((__int64)&v33, (__int64)v23);
      AppBarTelemetry::AddRemoveAppBar::~AddRemoveAppBar((AppBarTelemetry::AddRemoveAppBar *)v23);
      hWnd = pData->hWnd;
      if ( hWnd )
      {
        if ( dwMessage )
        {
          v16 = 2;
        }
        else
        {
          v16 = 1;
        }
        ChangeWindowMessageFilterEx(hWnd, DWORD2(v24), v16, 0LL);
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
        {
          Error = ResultFromKnownLastError();
        }
        else
        {
          Error = 0;
        }
      }
      else
      {
        v5 = 0LL;
        if ( v10 != 1 )
        {
          v5 = v10;
        }
      }
      if ( hData )
      {
        if ( (unsigned int)CopyOut(hData, &v24, v8, dwProcessId) )
        {
          pData->hWnd = (HWND)DWORD1(v24);
          *(_QWORD *)&pData->uCallbackMessage = *((_QWORD *)&v24 + 1);
          pData->rc = rc;
          pData->lParam = v26;
        }
        else
        {
          Error = -2147024882;
          v5 = 0LL;
        }
      }
      if ( v9 )
      {
        wil::ActivityBase<TaskbarLogging,1,35184372088832,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64)&v33,
          Error);
      }
      v33 = &AppBarTelemetry::AddRemoveAppBar::`vftable';
      v12 = 1;
      if ( !v49 )
      {
        goto LABEL_22;
      }
      wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
        (__int64)&v33,
        &SRWLock);
      if ( !v49 || *v49 != 1 )
      {
        v12 = 0;
        wil::details::shared_object<wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v49);
      }
      if ( SRWLock )
      {
        ReleaseSRWLockExclusive(SRWLock);
      }
      if ( v12 )
      {
LABEL_22:
        if ( *v37 == 1 )
        {
          v17 = v37[22];
          LODWORD(SRWLock) = v17;
          v18 = -2147024322;
          if ( v17 < 0 )
          {
            v18 = v17;
          }
          wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CoCreateInstanceAsSystemTaskServerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
            (__int64)v37,
            v18,
            (int *)&SRWLock);
          ((void (__fastcall *)(void ***))v33[1])(&v33);
        }
      }
      wil::details::shared_object<wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TaskbarLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v49);
      wil::details::shared_buffer::reset(&v47);
      if ( v44 )
      {
        v19 = lpMem;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v19);
        v44 = 0;
      }
      lpMem = 0LL;
      if ( v38 == 1 )
      {
        v38 = 2;
        v21 = wil::details::static_lazy<TaskbarLogging>::get(
                v13,
                (void (__cdecl *)())_lambda_fb11ae61ca52cbbca3d237d126ab4bed_::_lambda_invoker_cdecl_);
        _tlgWriteActivityAutoStop<35184372088832,5>((_DWORD *)v21[1], (__int64)v40);
      }
      v38 = 3;
      if ( v35 )
      {
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v34);
      }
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
      {
        goto LABEL_15;
      }
      PropW = MonitorFromRect(&pData->rc, 1u);
    }
    if ( PropW )
    {
      StringCchPrintfW(String, 25LL, L"WindowOnEdge:%08x:%1u", (unsigned int)PropW, pData->uEdge);
      v10 = (__int64)GetPropW(WindowW, String);
    }
    goto LABEL_15;
  }
  return result;
}
