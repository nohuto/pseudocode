/*
 * XREFs of ?StartActivity@ShellExecuteExW@ShellExecuteProvider@@QEAAXAEBU_SHELLEXECUTEINFOW@@@Z @ 0x18007ABB0
 * Callers:
 *     ShellExecuteExW @ 0x18007DB80 (ShellExecuteExW.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180070B24 (-LockExclusive@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsPr.c)
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x18007BB4C (-GetLocal@-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QE.c)
 *     ??1Completer@?$static_lazy@VShellExecuteProvider@@@details@wil@@QEAA@XZ @ 0x1800D2A04 (--1Completer@-$static_lazy@VShellExecuteProvider@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     atexit @ 0x1800EFC54 (atexit.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800FD42C (-zInternalRelatedId@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgRef.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x180251958 (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 */

void __fastcall ShellExecuteProvider::ShellExecuteExW::StartActivity(
        ShellExecuteProvider::ShellExecuteExW *this,
        const struct _SHELLEXECUTEINFOW *a2)
{
  __int64 v4; // rdi
  RTL_SRWLOCK *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  ULONG fMask; // ecx
  HANDLE hIcon; // rax
  DWORD dwHotKey; // eax
  HKEY hkeyClass; // rdx
  LPCWSTR lpClass; // rdi
  void *lpIDList; // rax
  LPCWSTR lpDirectory; // rsi
  LPCWSTR lpParameters; // r14
  LPCWSTR lpFile; // r15
  LPCWSTR lpVerb; // r12
  __int64 v18; // rax
  int v19; // r10d
  __int64 v20; // r8
  const GUID *v21; // r9
  const GUID *v22; // r8
  __int64 v23; // rax
  __int64 v24; // rcx
  int v25; // edx
  __int64 v26; // rcx
  int v27; // edx
  __int64 v28; // rcx
  int v29; // edx
  __int64 v30; // rcx
  int v31; // edx
  int v32; // ecx
  REGHANDLE v33; // rcx
  _QWORD *v34; // rbx
  _QWORD *Local; // rax
  DWORD v36; // [rsp+38h] [rbp-D0h] BYREF
  int nShow; // [rsp+3Ch] [rbp-CCh] BYREF
  ULONG v38; // [rsp+40h] [rbp-C8h] BYREF
  DWORD CurrentThreadId; // [rsp+44h] [rbp-C4h] BYREF
  HANDLE v40; // [rsp+48h] [rbp-C0h] BYREF
  HKEY v41; // [rsp+50h] [rbp-B8h] BYREF
  void *v42; // [rsp+58h] [rbp-B0h] BYREF
  HINSTANCE hInstApp; // [rsp+60h] [rbp-A8h] BYREF
  HWND hwnd; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v45; // [rsp+70h] [rbp-98h] BYREF
  __int64 v46; // [rsp+78h] [rbp-90h]
  _RTL_RUN_ONCE *v47; // [rsp+80h] [rbp-88h] BYREF
  int v48; // [rsp+88h] [rbp-80h]
  _RTL_RUN_ONCE *v49; // [rsp+90h] [rbp-78h] BYREF
  int v50; // [rsp+98h] [rbp-70h]
  LPVOID Context; // [rsp+A0h] [rbp-68h] BYREF
  LPVOID v52; // [rsp+A8h] [rbp-60h] BYREF
  BOOL fPending; // [rsp+B0h] [rbp-58h] BYREF
  BOOL v54; // [rsp+B4h] [rbp-54h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+158h] [rbp+50h] BYREF
  unsigned __int16 *UserData; // [rsp+168h] [rbp+60h] BYREF
  int v57; // [rsp+170h] [rbp+68h]
  int v58; // [rsp+174h] [rbp+6Ch]
  void *v59; // [rsp+178h] [rbp+70h]
  int v60; // [rsp+180h] [rbp+78h]
  int v61; // [rsp+184h] [rbp+7Ch]
  __int64 *v62; // [rsp+188h] [rbp+80h]
  __int64 v63; // [rsp+190h] [rbp+88h]
  DWORD *p_CurrentThreadId; // [rsp+198h] [rbp+90h]
  __int64 v65; // [rsp+1A0h] [rbp+98h]
  ULONG *v66; // [rsp+1A8h] [rbp+A0h]
  __int64 v67; // [rsp+1B0h] [rbp+A8h]
  HWND *p_hwnd; // [rsp+1B8h] [rbp+B0h]
  __int64 v69; // [rsp+1C0h] [rbp+B8h]
  LPCWSTR v70; // [rsp+1C8h] [rbp+C0h]
  int v71; // [rsp+1D0h] [rbp+C8h]
  int v72; // [rsp+1D4h] [rbp+CCh]
  LPCWSTR v73; // [rsp+1D8h] [rbp+D0h]
  int v74; // [rsp+1E0h] [rbp+D8h]
  int v75; // [rsp+1E4h] [rbp+DCh]
  LPCWSTR v76; // [rsp+1E8h] [rbp+E0h]
  int v77; // [rsp+1F0h] [rbp+E8h]
  int v78; // [rsp+1F4h] [rbp+ECh]
  LPCWSTR v79; // [rsp+1F8h] [rbp+F0h]
  int v80; // [rsp+200h] [rbp+F8h]
  int v81; // [rsp+204h] [rbp+FCh]
  int *p_nShow; // [rsp+208h] [rbp+100h]
  __int64 v83; // [rsp+210h] [rbp+108h]
  HINSTANCE *p_hInstApp; // [rsp+218h] [rbp+110h]
  __int64 v85; // [rsp+220h] [rbp+118h]
  void **v86; // [rsp+228h] [rbp+120h]
  __int64 v87; // [rsp+230h] [rbp+128h]
  LPCWSTR v88; // [rsp+238h] [rbp+130h]
  int v89; // [rsp+240h] [rbp+138h]
  int v90; // [rsp+244h] [rbp+13Ch]
  HKEY *v91; // [rsp+248h] [rbp+140h]
  __int64 v92; // [rsp+250h] [rbp+148h]
  DWORD *v93; // [rsp+258h] [rbp+150h]
  __int64 v94; // [rsp+260h] [rbp+158h]
  HANDLE *v95; // [rsp+268h] [rbp+160h]
  __int64 v96; // [rsp+270h] [rbp+168h]

  wil::ActivityBase<OpenWithLogging,1,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    (RTL_SRWLOCK **)&EventDescriptor);
  v4 = *((_QWORD *)this + 6);
  Context = 0LL;
  if ( InitOnceBeginInitialize(&`ShellExecuteProvider::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v47 = &`ShellExecuteProvider::Instance'::`2'::wrapper;
    Context = &qword_180828C08;
    qword_180828C08 = (__int64)&FileExplorerLogging::`vftable';
    qword_180828C20 = (__int64)&`ShellExecuteProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_);
    v48 = 0;
    wil::details::static_lazy<ShellExecuteProvider>::Completer::~Completer(&v47);
  }
  if ( **((_DWORD **)Context + 1) <= 4u )
    *(_OWORD *)(v4 + 8) = 0LL;
  else
    EtwEventActivityIdControl(3u, (LPGUID)(v4 + 8));
  v5 = *(RTL_SRWLOCK **)&EventDescriptor.Id;
  *(_DWORD *)v4 = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
  v52 = 0LL;
  if ( InitOnceBeginInitialize(&`ShellExecuteProvider::Instance'::`2'::wrapper, 0, &v54, &v52) && v54 )
  {
    v49 = &`ShellExecuteProvider::Instance'::`2'::wrapper;
    qword_180828C08 = (__int64)&FileExplorerLogging::`vftable';
    v52 = &qword_180828C08;
    qword_180828C20 = (__int64)&`ShellExecuteProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_);
    v50 = 0;
    wil::details::static_lazy<ShellExecuteProvider>::Completer::~Completer(&v49);
  }
  v46 = *((_QWORD *)v52 + 1);
  if ( *(_DWORD *)v46 > 4u )
  {
    fMask = a2->fMask;
    if ( (fMask & 0x200000) != 0 )
      hIcon = a2->hIcon;
    else
      hIcon = 0LL;
    v40 = hIcon;
    if ( (fMask & 0x20) != 0 )
      dwHotKey = a2->dwHotKey;
    else
      dwHotKey = 0;
    v36 = dwHotKey;
    if ( (fMask & 3) == 3 )
      hkeyClass = a2->hkeyClass;
    else
      hkeyClass = 0LL;
    v41 = hkeyClass;
    if ( (fMask & 1) == 0 || (fMask & 3) == 3 )
      lpClass = 0LL;
    else
      lpClass = a2->lpClass;
    if ( (fMask & 0xC) != 0 )
      lpIDList = a2->lpIDList;
    else
      lpIDList = 0LL;
    lpDirectory = a2->lpDirectory;
    lpParameters = a2->lpParameters;
    lpFile = a2->lpFile;
    lpVerb = a2->lpVerb;
    v42 = lpIDList;
    hInstApp = a2->hInstApp;
    nShow = a2->nShow;
    hwnd = a2->hwnd;
    v38 = fMask;
    CurrentThreadId = GetCurrentThreadId();
    v45 = 0LL;
    v18 = wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    v20 = *((_QWORD *)this + 6);
    v21 = (const GUID *)v18;
    v96 = 8LL;
    v94 = 4LL;
    v95 = &v40;
    v92 = 8LL;
    v93 = &v36;
    v22 = (const GUID *)(v20 + 8);
    v91 = &v41;
    v23 = -1LL;
    if ( lpClass )
    {
      v24 = -1LL;
      do
        ++v24;
      while ( lpClass[v24] != (_WORD)v19 );
      v25 = 2 * v24 + 2;
    }
    else
    {
      lpClass = &pszStart;
      v25 = v19 + 2;
    }
    v88 = lpClass;
    v86 = &v42;
    p_hInstApp = &hInstApp;
    p_nShow = &nShow;
    v89 = v25;
    v90 = v19;
    v87 = 8LL;
    v85 = 8LL;
    v83 = 4LL;
    if ( lpDirectory )
    {
      v26 = -1LL;
      do
        ++v26;
      while ( lpDirectory[v26] != (_WORD)v19 );
      v27 = 2 * v26 + 2;
    }
    else
    {
      lpDirectory = &pszStart;
      v27 = v19 + 2;
    }
    v79 = lpDirectory;
    v80 = v27;
    v81 = 0;
    if ( lpParameters )
    {
      v28 = -1LL;
      do
        ++v28;
      while ( lpParameters[v28] );
      v29 = 2 * v28 + 2;
    }
    else
    {
      lpParameters = &pszStart;
      v29 = v19 + 2;
    }
    v76 = lpParameters;
    v77 = v29;
    v78 = 0;
    if ( lpFile )
    {
      v30 = -1LL;
      do
        ++v30;
      while ( lpFile[v30] );
      v31 = 2 * v30 + 2;
    }
    else
    {
      lpFile = &pszStart;
      v31 = v19 + 2;
    }
    v73 = lpFile;
    v74 = v31;
    v75 = 0;
    if ( lpVerb )
    {
      do
        ++v23;
      while ( lpVerb[v23] );
      v32 = 2 * v23 + 2;
    }
    else
    {
      lpVerb = &pszStart;
      v32 = v19 + 2;
    }
    v71 = v32;
    p_hwnd = &hwnd;
    v66 = &v38;
    p_CurrentThreadId = &CurrentThreadId;
    v62 = &v45;
    *(_DWORD *)&EventDescriptor.Level = 260;
    v33 = *(_QWORD *)(v46 + 32);
    UserData = *(unsigned __int16 **)(v46 + 8);
    v70 = lpVerb;
    v72 = 0;
    v69 = 8LL;
    v67 = 4LL;
    v65 = 4LL;
    v63 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v57 = *UserData;
    v59 = &unk_1807529EB;
    v58 = v19 + 2;
    v60 = 193;
    v61 = 1;
    fPending = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(v33, &EventDescriptor, v22, v21, 0x11u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !*((_DWORD *)this + 8) )
  {
    v34 = (_QWORD *)((char *)this + 8);
    if ( wil::details::g_pThreadFailureCallbacks )
    {
      LOBYTE(v6) = 1;
      Local = (_QWORD *)wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(
                          v7,
                          v6);
      *v34 = Local;
      if ( Local )
      {
        *((_QWORD *)this + 3) = *Local;
        *Local = v34;
        *((_DWORD *)this + 8) = GetCurrentThreadId();
      }
    }
    else
    {
      *v34 = 0LL;
    }
  }
}
