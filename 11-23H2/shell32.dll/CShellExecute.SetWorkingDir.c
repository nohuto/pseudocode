/*
 * XREFs of ?SetWorkingDir@CShellExecute@@AEAAJPEBG@Z
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z
 * Callees:
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z
 *     ??$ExpandEnvironmentStringsW@V?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@$0BAA@@wil@@YAJPEBGAEAV?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@@Z
 *     ??$GetCurrentDirectoryW@V?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@@Z
 *     ??$GetFullPathNameW@V?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@$0BAA@@wil@@YAJPEBGAEAV?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@PEAPEBG@Z
 *     ?get_dangerous_writeable_buffer@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAPEAGPEA_K@Z
 *     ?PathIsAbsolute@@YAHPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CShellExecute::SetWorkingDir(LPVOID *this, char *a2, __int64 a3, const char *a4)
{
  LPCWSTR *v4; // rbx
  int v5; // edi
  __int64 v7; // rdx
  LPVOID *v8; // rdi
  int v9; // eax
  unsigned int v10; // esi
  WCHAR *dangerous_writeable_buffer; // rax
  __int64 v12; // r8
  const char *v13; // r9
  __int64 v14; // [rsp+20h] [rbp-2B8h] BYREF
  _BYTE v15[8]; // [rsp+28h] [rbp-2B0h] BYREF
  _QWORD v16[14]; // [rsp+30h] [rbp-2A8h] BYREF
  WCHAR Buffer[264]; // [rsp+A0h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]

  if ( !a2 || !*(_WORD *)a2 )
  {
    v16[0] = &wistd::__function::__func<_lambda_edf50a43d8b8053ffaf3cf1ebb6c859a_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
    v4 = (LPCWSTR *)(this + 69);
    v16[13] = v16;
    v5 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>,256>(
           this + 69,
           (__int64)v15);
    if ( v5 < 0 )
    {
      v7 = 723LL;
      goto LABEL_11;
    }
    goto LABEL_3;
  }
  v4 = (LPCWSTR *)(this + 69);
  if ( ((_DWORD)this[22] & 0x200) != 0 )
  {
    v5 = wil::ExpandEnvironmentStringsW<wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>,256>(
           (__int64)a2,
           this + 69);
    if ( v5 < 0 )
    {
      v7 = 691LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
        (const char *)(unsigned int)v5);
      return (unsigned int)v5;
    }
    v8 = (LPVOID *)v4;
LABEL_13:
    if ( PathIsDirectoryW(*v4) && StrCmpICW(*v4, L".\\") )
    {
      if ( (unsigned int)PathIsAbsolute(*v4) )
      {
        return 0LL;
      }
      v5 = wil::GetFullPathNameW<wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>,256>(
             (__int64)*v4,
             v8);
      if ( v5 < 0 )
      {
        v7 = 714LL;
        goto LABEL_11;
      }
    }
    else if ( PathGetDriveNumberW(*v4) < 0 )
    {
      v5 = wil::GetCurrentDirectoryW<wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>,256>(v8);
      if ( v5 < 0 )
      {
        v7 = 708LL;
        goto LABEL_11;
      }
    }
    else
    {
      dangerous_writeable_buffer = (WCHAR *)wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::get_dangerous_writeable_buffer(
                                              (const WCHAR **)v8,
                                              &v14);
      PathStripToRootW(dangerous_writeable_buffer);
    }
LABEL_3:
    if ( !PathIsDirectoryW(*v4) )
    {
      GetWindowsDirectoryW(Buffer, 0x104u);
      wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
        (void **)v4,
        (char *)Buffer,
        v12,
        v13);
    }
    return 0LL;
  }
  v8 = this + 69;
  v9 = wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
         this + 69,
         a2,
         a3,
         a4);
  v10 = v9;
  if ( v9 >= 0 )
  {
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    695LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
