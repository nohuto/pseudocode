/*
 * XREFs of ?OnGetWorkingDir@CFSFolderViewCB@@AEAAJKIPEAG@Z @ 0x18056EFA0
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x1801D2F70 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?OnGetWorkingDirAlloc@CFSFolderViewCB@@AEAAJKIPEAPEAG@Z @ 0x1801D2F12 (-OnGetWorkingDirAlloc@CFSFolderViewCB@@AEAAJKIPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSFolderViewCB::OnGetWorkingDir(CFSFolderViewCB *this, __int64 a2, __int64 a3, char *a4)
{
  __int64 v5; // rdi
  int WorkingDirAlloc; // eax
  unsigned int v7; // ebx
  int v8; // eax
  unsigned __int16 *v10; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = (unsigned int)a3;
  v10 = 0LL;
  WorkingDirAlloc = CFSFolderViewCB::OnGetWorkingDirAlloc(this, a2, a3, &v10);
  v7 = WorkingDirAlloc;
  if ( WorkingDirAlloc >= 0 )
  {
    v8 = StringCchCopyW(a4, v5, (char *)v10);
    v7 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4C,
        (int)"shell\\shell32\\fstree.cpp",
        (const char *)(unsigned int)v8);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4B,
      (int)"shell\\shell32\\fstree.cpp",
      (const char *)(unsigned int)WorkingDirAlloc);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v10);
  }
  return v7;
}
