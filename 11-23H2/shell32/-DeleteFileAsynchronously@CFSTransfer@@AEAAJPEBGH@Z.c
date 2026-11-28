/*
 * XREFs of ?DeleteFileAsynchronously@CFSTransfer@@AEAAJPEBGH@Z @ 0x1805495A4
 * Callers:
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x18054CC80 (-RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180096C50 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f0f8de8e129237fe4f05e64a1c55d475___ @ 0x1805470E4 (Windows--Internal--ComTaskPool--QueueTask__lambda_f0f8de8e129237fe4f05e64a1c55d475___.c)
 *     ?AddRef@CFSTransfer@@UEAAKXZ @ 0x180548080 (-AddRef@CFSTransfer@@UEAAKXZ.c)
 *     ?GetTransferResult@CFSTransfer@@AEAAJPEBG@Z @ 0x18054B3DC (-GetTransferResult@CFSTransfer@@AEAAJPEBG@Z.c)
 *     ?Release@CFSTransfer@@UEAAKXZ @ 0x18054CBA0 (-Release@CFSTransfer@@UEAAKXZ.c)
 *     ?SetTransferResult@CFSTransfer@@AEAAJPEBGJ@Z @ 0x18054D580 (-SetTransferResult@CFSTransfer@@AEAAJPEBGJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSTransfer::DeleteFileAsynchronously(CFSTransfer *this, unsigned __int16 *a2, int a3)
{
  __int64 result; // rax
  const char *v7; // r9
  void *v8; // rbx
  int v9; // ebx
  __int64 v10; // rdx
  unsigned int v11; // edx
  __int64 v12; // rcx
  void *v13; // [rsp+20h] [rbp-40h] BYREF
  CFSTransfer *v14; // [rsp+28h] [rbp-38h] BYREF
  void *v15; // [rsp+30h] [rbp-30h] BYREF
  __int16 v16; // [rsp+38h] [rbp-28h]
  int v17; // [rsp+40h] [rbp-20h]
  void *v18; // [rsp+48h] [rbp-18h] BYREF
  __int16 v19; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  result = CFSTransfer::GetTransferResult(this, a2);
  if ( (_DWORD)result == -2147023728 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v13,
      (char *)a2,
      0xFFFFFFFFFFFFFFFFuLL,
      v7);
    v8 = v13;
    v18 = v13;
    v13 = 0LL;
    v19 = 0;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v13);
    if ( v8 )
    {
      CFSTransfer::AddRef(this);
      v14 = this;
      v15 = v8;
      v18 = 0LL;
      v16 = 256;
      LOBYTE(v19) = 1;
      v17 = a3;
      v11 = *((_DWORD *)this + 218) % *((_DWORD *)this + 217);
      ++*((_DWORD *)this + 218);
      v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_f0f8de8e129237fe4f05e64a1c55d475___(
             v12,
             v11,
             v11,
             (__int64)&v14);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v15);
      if ( v9 >= 0 )
      {
        v9 = 2555920;
        CFSTransfer::SetTransferResult(this, a2, 2555920);
        goto LABEL_8;
      }
      CFSTransfer::Release(this);
      v10 = 7167LL;
    }
    else
    {
      v9 = -2147024882;
      v10 = 7142LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
      (const char *)(unsigned int)v9);
LABEL_8:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v18);
    return (unsigned int)v9;
  }
  return result;
}
