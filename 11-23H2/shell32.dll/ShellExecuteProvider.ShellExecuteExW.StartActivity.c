/*
 * XREFs of ?StartActivity@ShellExecuteExW@ShellExecuteProvider@@QEAAXAEBU_SHELLEXECUTEINFOW@@@Z
 * Callers:
 *     ShellExecuteExW
 * Callees:
 *     ??1Completer@?$static_lazy@VShellExecuteProvider@@@details@wil@@QEAA@XZ
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z
 *     ?LockExclusive@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ
 *     __security_check_cookie
 *     atexit
 *     memset_0
 */

void __fastcall ShellExecuteProvider::ShellExecuteExW::StartActivity(
        ShellExecuteProvider::ShellExecuteExW *this,
        const struct _SHELLEXECUTEINFOW *a2)
{
  __int64 v4; // rdi
  RTL_SRWLOCK *v5; // rcx
  __int64 v6; // rcx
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
  __int64 v17; // rax
  int v18; // r10d
  __int64 v19; // r8
  const GUID *v20; // r9
  const GUID *v21; // r8
  __int64 v22; // rax
  __int64 v23; // rcx
  int v24; // edx
  __int64 v25; // rcx
  int v26; // edx
  __int64 v27; // rcx
  int v28; // edx
  __int64 v29; // rcx
  int v30; // edx
  int v31; // ecx
  REGHANDLE v32; // rcx
  char **v33; // rbx
  char *Local; // rax
  DWORD v35; // [rsp+38h] [rbp-D0h] BYREF
  int nShow; // [rsp+3Ch] [rbp-CCh] BYREF
  ULONG v37; // [rsp+40h] [rbp-C8h] BYREF
  DWORD CurrentThreadId; // [rsp+44h] [rbp-C4h] BYREF
  HANDLE v39; // [rsp+48h] [rbp-C0h] BYREF
  HKEY v40; // [rsp+50h] [rbp-B8h] BYREF
  void *v41; // [rsp+58h] [rbp-B0h] BYREF
  HINSTANCE hInstApp; // [rsp+60h] [rbp-A8h] BYREF
  HWND hwnd; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v44; // [rsp+70h] [rbp-98h] BYREF
  __int64 v45; // [rsp+78h] [rbp-90h]
  _RTL_RUN_ONCE *v46; // [rsp+80h] [rbp-88h] BYREF
  int v47; // [rsp+88h] [rbp-80h]
  _RTL_RUN_ONCE *v48; // [rsp+90h] [rbp-78h] BYREF
  int v49; // [rsp+98h] [rbp-70h]
  LPVOID Context; // [rsp+A0h] [rbp-68h] BYREF
  LPVOID v51; // [rsp+A8h] [rbp-60h] BYREF
  BOOL fPending; // [rsp+B0h] [rbp-58h] BYREF
  BOOL v53; // [rsp+B4h] [rbp-54h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+158h] [rbp+50h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+168h] [rbp+60h] BYREF
  void *v56; // [rsp+178h] [rbp+70h]
  int v57; // [rsp+180h] [rbp+78h]
  int v58; // [rsp+184h] [rbp+7Ch]
  __int64 *v59; // [rsp+188h] [rbp+80h]
  __int64 v60; // [rsp+190h] [rbp+88h]
  DWORD *p_CurrentThreadId; // [rsp+198h] [rbp+90h]
  __int64 v62; // [rsp+1A0h] [rbp+98h]
  ULONG *v63; // [rsp+1A8h] [rbp+A0h]
  __int64 v64; // [rsp+1B0h] [rbp+A8h]
  HWND *p_hwnd; // [rsp+1B8h] [rbp+B0h]
  __int64 v66; // [rsp+1C0h] [rbp+B8h]
  LPCWSTR v67; // [rsp+1C8h] [rbp+C0h]
  int v68; // [rsp+1D0h] [rbp+C8h]
  int v69; // [rsp+1D4h] [rbp+CCh]
  LPCWSTR v70; // [rsp+1D8h] [rbp+D0h]
  int v71; // [rsp+1E0h] [rbp+D8h]
  int v72; // [rsp+1E4h] [rbp+DCh]
  LPCWSTR v73; // [rsp+1E8h] [rbp+E0h]
  int v74; // [rsp+1F0h] [rbp+E8h]
  int v75; // [rsp+1F4h] [rbp+ECh]
  LPCWSTR v76; // [rsp+1F8h] [rbp+F0h]
  int v77; // [rsp+200h] [rbp+F8h]
  int v78; // [rsp+204h] [rbp+FCh]
  int *p_nShow; // [rsp+208h] [rbp+100h]
  __int64 v80; // [rsp+210h] [rbp+108h]
  HINSTANCE *p_hInstApp; // [rsp+218h] [rbp+110h]
  __int64 v82; // [rsp+220h] [rbp+118h]
  void **v83; // [rsp+228h] [rbp+120h]
  __int64 v84; // [rsp+230h] [rbp+128h]
  LPCWSTR v85; // [rsp+238h] [rbp+130h]
  int v86; // [rsp+240h] [rbp+138h]
  int v87; // [rsp+244h] [rbp+13Ch]
  HKEY *v88; // [rsp+248h] [rbp+140h]
  __int64 v89; // [rsp+250h] [rbp+148h]
  DWORD *v90; // [rsp+258h] [rbp+150h]
  __int64 v91; // [rsp+260h] [rbp+158h]
  HANDLE *v92; // [rsp+268h] [rbp+160h]
  __int64 v93; // [rsp+270h] [rbp+168h]

  wil::ActivityBase<OpenWithLogging,1,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    (RTL_SRWLOCK **)&EventDescriptor);
  v4 = *((_QWORD *)this + 6);
  Context = 0LL;
  if ( InitOnceBeginInitialize(&`ShellExecuteProvider::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v46 = &`ShellExecuteProvider::Instance'::`2'::wrapper;
    Context = &qword_180828C08;
    qword_180828C08 = (__int64)&FileExplorerLogging::`vftable';
    qword_180828C20 = (__int64)&`ShellExecuteProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_);
    v47 = 0;
    wil::details::static_lazy<ShellExecuteProvider>::Completer::~Completer(&v46);
  }
  if ( **((_DWORD **)Context + 1) <= 4u )
  {
    *(_OWORD *)(v4 + 8) = 0LL;
  }
  else
  {
    EtwEventActivityIdControl(3u, (LPGUID)(v4 + 8));
  }
  v5 = *(RTL_SRWLOCK **)&EventDescriptor.Id;
  *(_DWORD *)v4 = 1;
  if ( v5 )
  {
    ReleaseSRWLockExclusive(v5);
  }
  v51 = 0LL;
  if ( InitOnceBeginInitialize(&`ShellExecuteProvider::Instance'::`2'::wrapper, 0, &v53, &v51) && v53 )
  {
    v48 = &`ShellExecuteProvider::Instance'::`2'::wrapper;
    qword_180828C08 = (__int64)&FileExplorerLogging::`vftable';
    v51 = &qword_180828C08;
    qword_180828C20 = (__int64)&`ShellExecuteProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_);
    v49 = 0;
    wil::details::static_lazy<ShellExecuteProvider>::Completer::~Completer(&v48);
  }
  v45 = *((_QWORD *)v51 + 1);
  if ( *(_DWORD *)v45 > 4u )
  {
    fMask = a2->fMask;
    if ( (fMask & 0x200000) != 0 )
    {
      hIcon = a2->hIcon;
    }
    else
    {
      hIcon = 0LL;
    }
    v39 = hIcon;
    if ( (fMask & 0x20) != 0 )
    {
      dwHotKey = a2->dwHotKey;
    }
    else
    {
      dwHotKey = 0;
    }
    v35 = dwHotKey;
    if ( (fMask & 3) == 3 )
    {
      hkeyClass = a2->hkeyClass;
    }
    else
    {
      hkeyClass = 0LL;
    }
    v40 = hkeyClass;
    if ( (fMask & 1) == 0 || (fMask & 3) == 3 )
    {
      lpClass = 0LL;
    }
    else
    {
      lpClass = a2->lpClass;
    }
    if ( (fMask & 0xC) != 0 )
    {
      lpIDList = a2->lpIDList;
    }
    else
    {
      lpIDList = 0LL;
    }
    lpDirectory = a2->lpDirectory;
    lpParameters = a2->lpParameters;
    lpFile = a2->lpFile;
    lpVerb = a2->lpVerb;
    v41 = lpIDList;
    hInstApp = a2->hInstApp;
    nShow = a2->nShow;
    hwnd = a2->hwnd;
    v37 = fMask;
    CurrentThreadId = GetCurrentThreadId();
    v44 = 0LL;
    v17 = wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    v19 = *((_QWORD *)this + 6);
    v20 = (const GUID *)v17;
    v93 = 8LL;
    v91 = 4LL;
    v92 = &v39;
    v89 = 8LL;
    v90 = &v35;
    v21 = (const GUID *)(v19 + 8);
    v88 = &v40;
    v22 = -1LL;
    if ( lpClass )
    {
      v23 = -1LL;
      do
      {
        ++v23;
      }
      while ( lpClass[v23] != (_WORD)v18 );
      v24 = 2 * v23 + 2;
    }
    else
    {
      lpClass = &pszStart;
      v24 = v18 + 2;
    }
    v85 = lpClass;
    v83 = &v41;
    p_hInstApp = &hInstApp;
    p_nShow = &nShow;
    v86 = v24;
    v87 = v18;
    v84 = 8LL;
    v82 = 8LL;
    v80 = 4LL;
    if ( lpDirectory )
    {
      v25 = -1LL;
      do
      {
        ++v25;
      }
      while ( lpDirectory[v25] != (_WORD)v18 );
      v26 = 2 * v25 + 2;
    }
    else
    {
      lpDirectory = &pszStart;
      v26 = v18 + 2;
    }
    v76 = lpDirectory;
    v77 = v26;
    v78 = 0;
    if ( lpParameters )
    {
      v27 = -1LL;
      do
      {
        ++v27;
      }
      while ( lpParameters[v27] );
      v28 = 2 * v27 + 2;
    }
    else
    {
      lpParameters = &pszStart;
      v28 = v18 + 2;
    }
    v73 = lpParameters;
    v74 = v28;
    v75 = 0;
    if ( lpFile )
    {
      v29 = -1LL;
      do
      {
        ++v29;
      }
      while ( lpFile[v29] );
      v30 = 2 * v29 + 2;
    }
    else
    {
      lpFile = &pszStart;
      v30 = v18 + 2;
    }
    v70 = lpFile;
    v71 = v30;
    v72 = 0;
    if ( lpVerb )
    {
      do
      {
        ++v22;
      }
      while ( lpVerb[v22] );
      v31 = 2 * v22 + 2;
    }
    else
    {
      lpVerb = &pszStart;
      v31 = v18 + 2;
    }
    v68 = v31;
    p_hwnd = &hwnd;
    v63 = &v37;
    p_CurrentThreadId = &CurrentThreadId;
    v59 = &v44;
    *(_DWORD *)&EventDescriptor.Level = 260;
    v32 = *(_QWORD *)(v45 + 32);
    UserData.Ptr = *(_QWORD *)(v45 + 8);
    v67 = lpVerb;
    v69 = 0;
    v66 = 8LL;
    v64 = 4LL;
    v62 = 4LL;
    v60 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v56 = &unk_1807529EB;
    UserData.Reserved = v18 + 2;
    v57 = 193;
    v58 = 1;
    fPending = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(v32, &EventDescriptor, v21, v20, 0x11u, &UserData);
  }
  if ( !*((_DWORD *)this + 8) )
  {
    v33 = (char **)((char *)this + 8);
    if ( wil::details::g_pThreadFailureCallbacks )
    {
      Local = wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(v6, 1);
      *v33 = Local;
      if ( Local )
      {
        *((_QWORD *)this + 3) = *(_QWORD *)Local;
        *(_QWORD *)Local = v33;
        *((_DWORD *)this + 8) = GetCurrentThreadId();
      }
    }
    else
    {
      *v33 = 0LL;
    }
  }
}
