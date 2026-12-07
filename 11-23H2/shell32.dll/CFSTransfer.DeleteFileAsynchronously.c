/*
 * XREFs of ?DeleteFileAsynchronously@CFSTransfer@@AEAAJPEBGH@Z
 * Callers:
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?AddRef@CFSTransfer@@UEAAKXZ
 *     ?GetTransferResult@CFSTransfer@@AEAAJPEBG@Z
 *     ?Release@CFSTransfer@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetTransferResult@CFSTransfer@@AEAAJPEBGJ@Z
 *     __security_check_cookie
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f0f8de8e129237fe4f05e64a1c55d475___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSTransfer::DeleteFileAsynchronously(CFSTransfer *this, unsigned __int16 *a2, int a3)
{
  __int64 result; // rax
  const char *v7; // r9
  void *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  int *v11; // r9
  int v12; // ebx
  __int64 v13; // rdx
  unsigned int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  int *v18; // r9
  void *v19; // [rsp+20h] [rbp-40h] BYREF
  CFSTransfer *v20; // [rsp+28h] [rbp-38h] BYREF
  void *v21; // [rsp+30h] [rbp-30h] BYREF
  __int16 v22; // [rsp+38h] [rbp-28h]
  int v23; // [rsp+40h] [rbp-20h]
  void *v24; // [rsp+48h] [rbp-18h] BYREF
  __int16 v25; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  result = CFSTransfer::GetTransferResult(this, a2);
  if ( (_DWORD)result == -2147023728 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v19,
      (char *)a2,
      0xFFFFFFFFFFFFFFFFuLL,
      v7);
    v8 = v19;
    v24 = v19;
    v19 = 0LL;
    v25 = 0;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v19);
    if ( v8 )
    {
      CFSTransfer::AddRef(this, v9, v10, v11);
      v20 = this;
      v21 = v8;
      v24 = 0LL;
      v22 = 256;
      LOBYTE(v25) = 1;
      v23 = a3;
      v14 = *((_DWORD *)this + 218) % *((_DWORD *)this + 217);
      ++*((_DWORD *)this + 218);
      v12 = Windows::Internal::ComTaskPool::QueueTask__lambda_f0f8de8e129237fe4f05e64a1c55d475___(
              v15,
              v14,
              v14,
              (__int64)&v20);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v21);
      if ( v12 >= 0 )
      {
        v12 = 2555920;
        CFSTransfer::SetTransferResult(this, a2, 2555920);
        goto LABEL_8;
      }
      CFSTransfer::Release(this, v16, v17, v18);
      v13 = 7167LL;
    }
    else
    {
      v12 = -2147024882;
      v13 = 7142LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
      (const char *)(unsigned int)v12);
LABEL_8:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v24);
    return (unsigned int)v12;
  }
  return result;
}
