/*
 * XREFs of ?GetDesktopKey@DesktopData@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBV?$SimpleList@VGridWorkspaceWorker@@@@@Z @ 0x18005D42C
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x18005C4E0 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x180068AA0 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?GetPtrAt@?$SimpleList@VGridWorkspaceWorker@@@@QEBAJ_KPEAPEAVGridWorkspaceWorker@@@Z @ 0x18005D540 (-GetPtrAt@-$SimpleList@VGridWorkspaceWorker@@@@QEBAJ_KPEAPEAVGridWorkspaceWorker@@@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18006E9FC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180095648 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?ToString@GridWorkspaceWorker@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180095E40 (-ToString@GridWorkspaceWorker@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180097678 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int16 **__fastcall DesktopData::GetDesktopKey(unsigned __int16 **a1, __int64 a2)
{
  unsigned __int64 v4; // rsi
  __int64 v5; // rdi
  unsigned __int64 v7; // rcx
  unsigned __int16 *v8; // rax
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  char *v11; // rdx
  __int64 v12; // r8
  char *v13; // r9
  __int16 v14; // ax
  char *v15; // rax
  _QWORD v16[2]; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int16 *v17; // [rsp+38h] [rbp-38h] BYREF
  void **v18; // [rsp+40h] [rbp-30h] BYREF
  __int128 v19; // [rsp+48h] [rbp-28h]
  int v20; // [rsp+58h] [rbp-18h]
  __int64 v21; // [rsp+60h] [rbp-10h]

  v16[1] = a1;
  v4 = 13LL * *(_QWORD *)(a2 + 8);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    a1,
    0LL,
    v4);
  if ( *a1 && *(_QWORD *)(a2 + 8) )
  {
    v5 = 0LL;
    while ( 1 )
    {
      if ( v5 )
      {
        if ( v4 - 1 > 0x7FFFFFFE )
          break;
        v7 = v4;
        v8 = *a1;
        do
        {
          if ( !*v8 )
            break;
          ++v8;
          --v7;
        }
        while ( v7 );
        v9 = v7 ? v4 - v7 : 0LL;
        if ( !v7 )
          break;
        v10 = v4 - v9;
        v11 = (char *)&(*a1)[v9];
        if ( v4 != v9 )
        {
          v12 = 2147483646LL;
          v13 = (char *)((char *)L"|" - v11);
          do
          {
            if ( !v12 )
              break;
            v14 = *(_WORD *)&v13[(_QWORD)v11];
            if ( !v14 )
              break;
            *(_WORD *)v11 = v14;
            v11 += 2;
            --v12;
            --v10;
          }
          while ( v10 );
        }
        v15 = v11 - 2;
        if ( v10 )
          v15 = v11;
        *(_WORD *)v15 = 0;
        if ( !v10 )
          break;
      }
      if ( (int)SimpleList<GridWorkspaceWorker>::GetPtrAt(a2, v5, v16) >= 0 )
      {
        v19 = *(_OWORD *)(v16[0] + 8LL);
        v20 = *(_DWORD *)(v16[0] + 24LL);
        v18 = &GridWorkspaceWorker::`vftable';
        v21 = *(_QWORD *)(v16[0] + 32LL);
        GridWorkspaceWorker::ToString(&v18, &v17);
        if ( !v17 || (int)StringCchCatW(*a1, v4, v17) < 0 )
        {
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            a1,
            0LL);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v17);
          return a1;
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v17);
      }
      if ( (unsigned __int64)++v5 >= *(_QWORD *)(a2 + 8) )
        return a1;
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      a1,
      0LL);
  }
  return a1;
}
