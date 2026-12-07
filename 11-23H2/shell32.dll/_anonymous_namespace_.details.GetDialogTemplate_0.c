/*
 * XREFs of _anonymous_namespace_::details::GetDialogTemplate_0
 * Callers:
 *     _anonymous_namespace_::ScaleDialogTemplate_0
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?UnlockAndFreeResource@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?UnlockAndFreeResource@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     __security_check_cookie
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::details::GetDialogTemplate_0(HMODULE hModule, __int64 a2, _QWORD *a3)
{
  HRSRC ResourceW; // rax
  const char *v6; // r9
  HRSRC v7; // rsi
  HGLOBAL Resource; // rax
  const char *v10; // r9
  __int64 v11; // rdx
  const void *v12; // rbx
  unsigned int LastError; // ebx
  SIZE_T v14; // rdi
  HLOCAL v15; // rax
  HGLOBAL hResData; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  ResourceW = FindResourceW(hModule, (LPCWSTR)0x47F, (LPCWSTR)5);
  v7 = ResourceW;
  if ( !ResourceW )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x2C,
             (__int64)"onecore\\internal\\shell\\inc\\private\\ShCore-Win32DialogResourceHelpers.h",
             v6);
  }
  hResData = 0LL;
  Resource = LoadResource(hModule, ResourceW);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void UnlockAndFreeResource(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    &hResData,
    Resource);
  if ( hResData )
  {
    v12 = LockResource(hResData);
    if ( v12 )
    {
      v14 = SizeofResource(hModule, v7);
      v15 = LocalAlloc(0x40u, v14);
      *a3 = v15;
      if ( v15 )
      {
        memcpy_0(v15, v12, v14);
        LastError = 0;
        goto LABEL_11;
      }
      v11 = 57LL;
    }
    else
    {
      v11 = 53LL;
    }
  }
  else
  {
    v11 = 49LL;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)v11,
                (__int64)"onecore\\internal\\shell\\inc\\private\\ShCore-Win32DialogResourceHelpers.h",
                v10);
LABEL_11:
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void UnlockAndFreeResource(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void UnlockAndFreeResource(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hResData);
  return LastError;
}
