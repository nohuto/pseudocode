/*
 * XREFs of ?IsRecentlyInstalled@CAssocHandler@@UEAAHXZ @ 0x18033D9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800AC0B8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAssocHandler::IsRecentlyInstalled(CAssocHandler *this)
{
  __int64 v2; // rax
  unsigned int v4; // [rsp+30h] [rbp-238h] BYREF
  void *v5; // [rsp+38h] [rbp-230h] BYREF
  unsigned __int16 v6[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( !*((_BYTE *)this + 200) )
  {
    *((_WORD *)this + 100) = 1;
    if ( (*((_DWORD *)this + 8) & 0x210) == 0 )
    {
      v2 = *(_QWORD *)this;
      v5 = 0LL;
      if ( (*(int (__fastcall **)(CAssocHandler *, _QWORD, void **))(v2 + 32))(this, 0LL, &v5) >= 0
        && (int)StringCchPrintfW(v6, 260LL, L"%s_%s", v5, *((_QWORD *)this + 5)) >= 0
        && (SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationAssociationToasts",
              v6,
              &v4) < 0
         || v4) )
      {
        *((_BYTE *)this + 201) = 1;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v5);
    }
  }
  return *((unsigned __int8 *)this + 201);
}
