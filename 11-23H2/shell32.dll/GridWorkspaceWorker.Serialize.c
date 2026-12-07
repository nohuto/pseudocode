/*
 * XREFs of ?Serialize@GridWorkspaceWorker@@UEAAJPEAUIStream@@PEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$StreamHelper_Write@UtagPOINT@@@@YAJUtagPOINT@@PEAGPEAUIStream@@PEBG3@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ToString@GridWorkspaceWorker@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall GridWorkspaceWorker::Serialize(
        GridWorkspaceWorker *this,
        struct IStream *a2,
        unsigned __int16 *a3,
        const char *a4)
{
  __int64 v7; // r9
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v12; // rdx
  unsigned __int64 v13; // r9
  int v14; // [rsp+30h] [rbp-38h] BYREF
  int v15[2]; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v16[8]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  GridWorkspaceWorker::ToString((__int64)this, (wil *)v15, (__int64)a3, a4);
  if ( *(_QWORD *)v15 )
  {
    v8 = StreamHelper_Write<tagPOINT>(*((_QWORD *)this + 1), a3, (__int64)a2, v7, *(__int64 *)v15);
    v9 = v8;
    if ( v8 < 0 )
    {
      v13 = (unsigned int)v8;
      v12 = 10LL;
      goto LABEL_8;
    }
    v14 = *((_DWORD *)this + 6);
    if ( !a2
      || (v10 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, _BYTE *))a2->lpVtbl->Write)(
                  a2,
                  &v14,
                  4LL,
                  v16),
          v9 = v10,
          v10 >= 0) )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)v15);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      17LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)(unsigned int)v10);
    v12 = 11LL;
  }
  else
  {
    v9 = -2147024882;
    v12 = 9LL;
  }
  v13 = v9;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
    (const char *)v13);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)v15);
  return v9;
}
