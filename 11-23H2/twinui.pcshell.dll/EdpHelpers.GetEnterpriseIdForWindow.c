/*
 * XREFs of ?GetEnterpriseIdForWindow@EdpHelpers@@YAJPEAUHWND__@@PEAPEAG@Z
 * Callers:
 *     _lambda_8642074a08b00918dbc99c393cacc902_::operator()
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_808f8076f8742639e20918e7f95659f2___::Run
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??0CRPCTimeout@@QEAA@K@Z
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ
 *     ?GetProcessImageName@EdpHelpers@@YAJKPEAPEAG@Z
 *     ?IsLocalOrRemoteDebuggerPresent@EdpHelpers@@YA_NK@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall EdpHelpers::GetEnterpriseIdForWindow(EdpHelpers *this, LPVOID *a2, unsigned __int16 **a3)
{
  char IsLocalOrRemoteDebuggerPresent; // al
  int ContextForWindow; // eax
  const char *v8; // r9
  unsigned int v9; // ebx
  void **v10; // rax
  unsigned __int16 **v11; // r8
  int ProcessImageName; // eax
  __int64 v13; // rdx
  __int64 v14; // rdi
  DWORD LastError; // ebx
  char *v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // r9
  _BYTE v19[32]; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  DWORD dwProcessId; // [rsp+68h] [rbp+28h] BYREF
  __int64 v22; // [rsp+70h] [rbp+30h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+38h] BYREF

  *a2 = 0LL;
  if ( !GetWindowThreadProcessId((HWND)this, &dwProcessId) )
  {
    return 2147500037LL;
  }
  IsLocalOrRemoteDebuggerPresent = EdpHelpers::IsLocalOrRemoteDebuggerPresent(dwProcessId);
  CRPCTimeout::CRPCTimeout((CRPCTimeout *)v19, IsLocalOrRemoteDebuggerPresent != 0 ? -1 : 5000);
  v22 = 0LL;
  ContextForWindow = EdpGetContextForWindow((__int64)this, (__int64)&v22);
  v9 = ContextForWindow;
  if ( ContextForWindow == -2147024891 )
  {
    pv = 0LL;
    v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&pv);
    ProcessImageName = EdpHelpers::GetProcessImageName(dwProcessId, v10, v11);
    v9 = ProcessImageName;
    if ( ProcessImageName < 0 )
    {
      v13 = 189LL;
      goto LABEL_10;
    }
    v14 = v22;
    if ( v22 )
    {
      LastError = GetLastError();
      EdpFreeContext(v14);
      SetLastError(LastError);
    }
    v22 = 0LL;
    ProcessImageName = EdpGetContextForBinaryPath((__int64)pv, (__int64)&v22);
    v9 = ProcessImageName;
    if ( ProcessImageName < 0 )
    {
      v13 = 191LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
        (const char *)(unsigned int)ProcessImageName);
      if ( pv )
      {
        CoTaskMemFree(pv);
      }
      goto LABEL_22;
    }
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
  }
  else if ( ContextForWindow < 0 )
  {
    v18 = (unsigned int)ContextForWindow;
    v17 = 193LL;
    goto LABEL_17;
  }
  v16 = *(char **)(v22 + 8);
  if ( !v16 )
  {
LABEL_21:
    v9 = 0;
    goto LABEL_22;
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pv,
    v16,
    0xFFFFFFFFFFFFFFFFuLL,
    v8);
  if ( pv )
  {
    *a2 = pv;
    goto LABEL_21;
  }
  v9 = -2147024882;
  v17 = 201LL;
  v18 = 2147942414LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v17,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
    (const char *)v18);
LABEL_22:
  if ( v22 )
  {
    EdpFreeContext(v22);
  }
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)v19);
  return v9;
}
