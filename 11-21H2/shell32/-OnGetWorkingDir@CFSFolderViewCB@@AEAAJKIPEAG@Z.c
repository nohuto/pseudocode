/*
 * XREFs of ?OnGetWorkingDir@CFSFolderViewCB@@AEAAJKIPEAG@Z @ 0x1804D6F08
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x18004E4B0 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?OnGetWorkingDirAlloc@CFSFolderViewCB@@AEAAJKIPEAPEAG@Z @ 0x1804D6FA8 (-OnGetWorkingDirAlloc@CFSFolderViewCB@@AEAAJKIPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CFSFolderViewCB::OnGetWorkingDir(CFSFolderViewCB *this, unsigned int a2, unsigned int a3, char *a4)
{
  __int64 v5; // rdi
  int WorkingDirAlloc; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  unsigned __int16 *v10; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = a3;
  v10 = 0LL;
  WorkingDirAlloc = CFSFolderViewCB::OnGetWorkingDirAlloc(this, a2, a3, &v10);
  v7 = WorkingDirAlloc;
  if ( WorkingDirAlloc < 0 )
  {
    v8 = 75LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\shell32\\fstree.cpp",
      (const char *)(unsigned int)WorkingDirAlloc);
    goto LABEL_6;
  }
  WorkingDirAlloc = StringCchCopyW(a4, v5, (char *)v10);
  v7 = WorkingDirAlloc;
  if ( WorkingDirAlloc < 0 )
  {
    v8 = 76LL;
    goto LABEL_5;
  }
LABEL_6:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v10);
  return v7;
}
