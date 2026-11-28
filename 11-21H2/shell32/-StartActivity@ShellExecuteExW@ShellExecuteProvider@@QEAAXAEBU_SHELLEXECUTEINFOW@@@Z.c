/*
 * XREFs of ?StartActivity@ShellExecuteExW@ShellExecuteProvider@@QEAAXAEBU_SHELLEXECUTEINFOW@@@Z @ 0x1800A0A84
 * Callers:
 *     ShellExecuteExW @ 0x1800ABA10 (ShellExecuteExW.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800118B0 (-LockExclusive@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A4250 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z @ 0x1800A8580 (-get@-$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801161B4 (-zInternalRelatedId@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgRef.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ShellExecuteProvider::ShellExecuteExW::StartActivity(
        ShellExecuteProvider::ShellExecuteExW *this,
        const struct _SHELLEXECUTEINFOW *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rcx
  PSRWLOCK v6; // rcx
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
  const GUID *v17; // r9
  ULONGLONG v18; // r10
  const GUID *v19; // r8
  __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // edx
  __int64 v23; // rcx
  int v24; // edx
  __int64 v25; // rcx
  int v26; // edx
  __int64 v27; // rcx
  int v28; // edx
  int v29; // ecx
  DWORD v30; // [rsp+38h] [rbp-D0h] BYREF
  int nShow; // [rsp+3Ch] [rbp-CCh] BYREF
  ULONG v32; // [rsp+40h] [rbp-C8h] BYREF
  DWORD CurrentThreadId; // [rsp+44h] [rbp-C4h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-C0h] BYREF
  HANDLE v35; // [rsp+50h] [rbp-B8h] BYREF
  HKEY v36; // [rsp+58h] [rbp-B0h] BYREF
  void *v37; // [rsp+60h] [rbp-A8h] BYREF
  HINSTANCE hInstApp; // [rsp+68h] [rbp-A0h] BYREF
  HWND hwnd; // [rsp+70h] [rbp-98h] BYREF
  __int64 v40; // [rsp+78h] [rbp-90h] BYREF
  __int64 v41; // [rsp+80h] [rbp-88h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int16 *UserData; // [rsp+98h] [rbp-70h] BYREF
  int v44; // [rsp+A0h] [rbp-68h]
  int v45; // [rsp+A4h] [rbp-64h]
  void *v46; // [rsp+A8h] [rbp-60h]
  int v47; // [rsp+B0h] [rbp-58h]
  int v48; // [rsp+B4h] [rbp-54h]
  __int64 *v49; // [rsp+B8h] [rbp-50h]
  __int64 v50; // [rsp+C0h] [rbp-48h]
  DWORD *p_CurrentThreadId; // [rsp+C8h] [rbp-40h]
  __int64 v52; // [rsp+D0h] [rbp-38h]
  ULONG *v53; // [rsp+D8h] [rbp-30h]
  __int64 v54; // [rsp+E0h] [rbp-28h]
  HWND *p_hwnd; // [rsp+E8h] [rbp-20h]
  __int64 v56; // [rsp+F0h] [rbp-18h]
  LPCWSTR v57; // [rsp+F8h] [rbp-10h]
  int v58; // [rsp+100h] [rbp-8h]
  int v59; // [rsp+104h] [rbp-4h]
  LPCWSTR v60; // [rsp+108h] [rbp+0h]
  int v61; // [rsp+110h] [rbp+8h]
  int v62; // [rsp+114h] [rbp+Ch]
  LPCWSTR v63; // [rsp+118h] [rbp+10h]
  int v64; // [rsp+120h] [rbp+18h]
  int v65; // [rsp+124h] [rbp+1Ch]
  LPCWSTR v66; // [rsp+128h] [rbp+20h]
  int v67; // [rsp+130h] [rbp+28h]
  int v68; // [rsp+134h] [rbp+2Ch]
  int *p_nShow; // [rsp+138h] [rbp+30h]
  __int64 v70; // [rsp+140h] [rbp+38h]
  HINSTANCE *p_hInstApp; // [rsp+148h] [rbp+40h]
  __int64 v72; // [rsp+150h] [rbp+48h]
  void **v73; // [rsp+158h] [rbp+50h]
  __int64 v74; // [rsp+160h] [rbp+58h]
  LPCWSTR v75; // [rsp+168h] [rbp+60h]
  int v76; // [rsp+170h] [rbp+68h]
  int v77; // [rsp+174h] [rbp+6Ch]
  HKEY *v78; // [rsp+178h] [rbp+70h]
  __int64 v79; // [rsp+180h] [rbp+78h]
  DWORD *v80; // [rsp+188h] [rbp+80h]
  __int64 v81; // [rsp+190h] [rbp+88h]
  HANDLE *v82; // [rsp+198h] [rbp+90h]
  __int64 v83; // [rsp+1A0h] [rbp+98h]

  wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v4 = *((_QWORD *)this + 6);
  if ( **(_DWORD **)(wil::details::static_lazy<ShellExecuteProvider>::get(
                       v5,
                       _lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_)
                   + 8) <= 4u )
    *(_OWORD *)(v4 + 8) = 0LL;
  else
    EtwEventActivityIdControl(3u, (LPGUID)(v4 + 8));
  *(_DWORD *)v4 = 1;
  v6 = SRWLock;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  v41 = *(_QWORD *)(wil::details::static_lazy<ShellExecuteProvider>::get(
                      v6,
                      _lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *(_DWORD *)v41 > 4u )
  {
    fMask = a2->fMask;
    if ( (fMask & 0x200000) != 0 )
      hIcon = a2->hIcon;
    else
      hIcon = 0LL;
    v35 = hIcon;
    if ( (fMask & 0x20) != 0 )
      dwHotKey = a2->dwHotKey;
    else
      dwHotKey = 0;
    v30 = dwHotKey;
    if ( (fMask & 3) == 3 )
      hkeyClass = a2->hkeyClass;
    else
      hkeyClass = 0LL;
    v36 = hkeyClass;
    if ( (fMask & 1) == 0 || (fMask & 3) == 3 )
      lpClass = 0LL;
    else
      lpClass = a2->lpClass;
    if ( (fMask & 0xC) != 0 )
      lpIDList = a2->lpIDList;
    else
      lpIDList = 0LL;
    v37 = lpIDList;
    hInstApp = a2->hInstApp;
    nShow = a2->nShow;
    lpDirectory = a2->lpDirectory;
    lpParameters = a2->lpParameters;
    lpFile = a2->lpFile;
    lpVerb = a2->lpVerb;
    hwnd = a2->hwnd;
    v32 = fMask;
    CurrentThreadId = GetCurrentThreadId();
    v40 = 0LL;
    v17 = (const GUID *)wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    v19 = (const GUID *)(*((_QWORD *)this + 6) + 8LL);
    v82 = &v35;
    v83 = 8LL;
    v80 = &v30;
    v81 = 4LL;
    v78 = &v36;
    v79 = 8LL;
    v20 = -1LL;
    if ( lpClass )
    {
      v21 = -1LL;
      do
        ++v21;
      while ( lpClass[v21] != (_WORD)v18 );
      v22 = 2 * v21 + 2;
    }
    else
    {
      lpClass = &pszStart;
      v22 = v18 + 2;
    }
    v75 = lpClass;
    v76 = v22;
    v77 = v18;
    v73 = &v37;
    v74 = 8LL;
    p_hInstApp = &hInstApp;
    v72 = 8LL;
    p_nShow = &nShow;
    v70 = 4LL;
    if ( lpDirectory )
    {
      v23 = -1LL;
      do
        ++v23;
      while ( lpDirectory[v23] != (_WORD)v18 );
      v24 = 2 * v23 + 2;
    }
    else
    {
      lpDirectory = &pszStart;
      v24 = v18 + 2;
    }
    v66 = lpDirectory;
    v67 = v24;
    v68 = v18;
    if ( lpParameters )
    {
      v25 = -1LL;
      do
        ++v25;
      while ( lpParameters[v25] != (_WORD)v18 );
      v26 = 2 * v25 + 2;
    }
    else
    {
      lpParameters = &pszStart;
      v26 = v18 + 2;
    }
    v63 = lpParameters;
    v64 = v26;
    v65 = v18;
    if ( lpFile )
    {
      v27 = -1LL;
      do
        ++v27;
      while ( lpFile[v27] != (_WORD)v18 );
      v28 = 2 * v27 + 2;
    }
    else
    {
      lpFile = &pszStart;
      v28 = v18 + 2;
    }
    v60 = lpFile;
    v61 = v28;
    v62 = v18;
    if ( lpVerb )
    {
      do
        ++v20;
      while ( lpVerb[v20] != (_WORD)v18 );
      v29 = 2 * v20 + 2;
    }
    else
    {
      lpVerb = &pszStart;
      v29 = v18 + 2;
    }
    v57 = lpVerb;
    v58 = v29;
    v59 = v18;
    p_hwnd = &hwnd;
    v56 = 8LL;
    v53 = &v32;
    v54 = 4LL;
    p_CurrentThreadId = &CurrentThreadId;
    v52 = 4LL;
    v49 = &v40;
    v50 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 260;
    EventDescriptor.Keyword = v18;
    UserData = *(unsigned __int16 **)(v41 + 8);
    v44 = *UserData;
    v45 = v18 + 2;
    v46 = &unk_1806936F5;
    v47 = 193;
    v48 = 1;
    LODWORD(SRWLock) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(*(_QWORD *)(v41 + 32), &EventDescriptor, v19, v17, 0x11u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((ShellExecuteProvider::ShellExecuteExW *)((char *)this + 8));
}
