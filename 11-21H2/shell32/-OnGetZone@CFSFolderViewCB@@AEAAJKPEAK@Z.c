/*
 * XREFs of ?OnGetZone@CFSFolderViewCB@@AEAAJKPEAK@Z @ 0x1804D7000
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x18004E4B0 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x1803CF4C8 (-SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CFSFolderViewCB::OnGetZone(CFSFolderViewCB *this, __int64 a2, unsigned int *a3)
{
  __int64 *v4; // rcx
  __int64 v5; // rax
  struct IUnknown *v6; // rdx
  __int64 v7; // r8
  unsigned __int16 *v9; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-20h] BYREF

  if ( a3 )
  {
    v9 = 0LL;
    v4 = (__int64 *)*((_QWORD *)this + 10);
    v5 = *v4;
    v9 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64, unsigned __int16 **))(v5 + 112))(v4, 0LL, 1LL, &v9) >= 0
      && (int)SHMapUrlToZone(v9, v6, v7, &v10) >= 0 )
    {
      *a3 = v10;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v9);
  }
  return 0LL;
}
