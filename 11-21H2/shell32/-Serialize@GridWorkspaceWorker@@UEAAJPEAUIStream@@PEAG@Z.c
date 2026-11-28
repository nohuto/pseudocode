/*
 * XREFs of ?Serialize@GridWorkspaceWorker@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800D6430
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ToString@GridWorkspaceWorker@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180095E40 (-ToString@GridWorkspaceWorker@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$StreamHelper_Write@UtagPOINT@@@@YAJUtagPOINT@@PEAGPEAUIStream@@PEBG3@Z @ 0x1800D6510 (--$StreamHelper_Write@UtagPOINT@@@@YAJUtagPOINT@@PEAGPEAUIStream@@PEBG3@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GridWorkspaceWorker::Serialize(GridWorkspaceWorker *this, struct IStream *a2, unsigned __int16 *a3)
{
  int v4; // ebx
  int v6; // r9d
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  __int64 v11; // rdx
  unsigned __int64 v12; // r9
  int v13; // [rsp+30h] [rbp-38h] BYREF
  int v14[2]; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v15[8]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = (int)a3;
  GridWorkspaceWorker::ToString((__int64)this, (unsigned __int16 **)v14);
  if ( !*(_QWORD *)v14 )
  {
    v8 = -2147024882;
    v11 = 9LL;
LABEL_8:
    v12 = v8;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
      (const char *)v12);
    goto LABEL_6;
  }
  v7 = StreamHelper_Write<tagPOINT>(*((_QWORD *)this + 1), v4, (_DWORD)a2, v6, *(__int64 *)v14);
  v8 = v7;
  if ( v7 < 0 )
  {
    v12 = (unsigned int)v7;
    v11 = 10LL;
    goto LABEL_9;
  }
  v13 = *((_DWORD *)this + 6);
  if ( a2 )
  {
    v9 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, _BYTE *))a2->lpVtbl->Write)(a2, &v13, 4LL, v15);
    v8 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v9);
      v11 = 11LL;
      goto LABEL_8;
    }
  }
  v8 = 0;
LABEL_6:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)v14);
  return v8;
}
