/*
 * XREFs of ?IsInMRU@CAssocHandler@@AEAA_NXZ @ 0x18033C8F0
 * Callers:
 *     ?IsRecommendedNew@CAssocHandler@@QEAAJ_N@Z @ 0x18033D2F0 (-IsRecommendedNew@CAssocHandler@@QEAAJ_N@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Init@CMRUEnumHandlers@@QEAAHPEBG@Z @ 0x1801AECB4 (-Init@CMRUEnumHandlers@@QEAAHPEBG@Z.c)
 *     FreeMRUList @ 0x1801E04FC (FreeMRUList.c)
 *     ?Next@CMRUEnumHandlers@@QEAAHXZ @ 0x18033D9D4 (-Next@CMRUEnumHandlers@@QEAAHXZ.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall CAssocHandler::IsInMRU(CAssocHandler *this)
{
  __int64 v2; // rax
  LPCWCH lpString2[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v5; // [rsp+40h] [rbp-C0h] BYREF
  int v6; // [rsp+48h] [rbp-B8h]
  WCHAR String1[266]; // [rsp+4Ch] [rbp-B4h] BYREF

  v5 = 0LL;
  v6 = 0;
  memset_0(String1, 0, 0x208uLL);
  if ( CMRUEnumHandlers::Init((CMRUEnumHandlers *)&v5, *((const unsigned __int16 **)this + 12)) )
  {
    v2 = *((_QWORD *)this + 6);
    lpString2[0] = 0LL;
    if ( (*(int (__fastcall **)(char *, LPCWCH *))(v2 + 32))((char *)this + 48, lpString2) >= 0 )
    {
      while ( (unsigned int)CMRUEnumHandlers::Next((CMRUEnumHandlers *)&v5) )
      {
        if ( CompareStringOrdinal(String1, -1, lpString2[0], -1, 1) == 2 )
        {
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)lpString2);
          if ( v5 )
            FreeMRUList(v5);
          return 1;
        }
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)lpString2);
  }
  if ( v5 )
    FreeMRUList(v5);
  return 0;
}
