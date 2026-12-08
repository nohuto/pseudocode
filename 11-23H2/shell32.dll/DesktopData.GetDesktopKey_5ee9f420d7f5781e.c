/*
 * XREFs of ?GetDesktopKey@DesktopData@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBV?$SimpleList@VGridWorkspaceWorker@@@@@Z
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?GetPtrAt@?$SimpleList@VGridWorkspaceWorker@@@@QEBAJ_KPEAPEAVGridWorkspaceWorker@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?ToString@GridWorkspaceWorker@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void **__fastcall DesktopData::GetDesktopKey(void **a1, _QWORD *a2, __int64 a3, const char *a4)
{
  __int64 v6; // rsi
  unsigned __int64 v7; // rdi
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v11; // rcx
  _WORD *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  char *v15; // rdx
  __int64 v16; // r8
  signed __int64 v17; // r9
  __int16 v18; // ax
  char *v19; // rax
  _QWORD v20[2]; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int16 *v21; // [rsp+38h] [rbp-38h] BYREF
  void **v22; // [rsp+40h] [rbp-30h] BYREF
  __int128 v23; // [rsp+48h] [rbp-28h]
  int v24; // [rsp+58h] [rbp-18h]
  __int64 v25; // [rsp+60h] [rbp-10h]

  v20[1] = a1;
  v6 = 13LL * a2[1];
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    (CLSID *)a1,
    0LL,
    v6,
    a4);
  if ( *a1 && a2[1] )
  {
    v7 = 0LL;
    while ( 1 )
    {
      if ( v7 )
      {
        if ( (unsigned __int64)(v6 - 1) > 0x7FFFFFFE )
        {
          break;
        }
        v11 = v6;
        v12 = *a1;
        do
        {
          if ( !*v12 )
          {
            break;
          }
          ++v12;
          --v11;
        }
        while ( v11 );
        v13 = v11 ? v6 - v11 : 0LL;
        if ( !v11 )
        {
          break;
        }
        v14 = v6 - v13;
        v15 = (char *)*a1 + 2 * v13;
        if ( v6 != v13 )
        {
          v16 = 2147483646LL;
          v17 = (char *)L"|" - v15;
          do
          {
            if ( !v16 )
            {
              break;
            }
            v18 = *(_WORD *)&v15[v17];
            if ( !v18 )
            {
              break;
            }
            *(_WORD *)v15 = v18;
            v15 += 2;
            --v16;
            --v14;
          }
          while ( v14 );
        }
        v19 = v15 - 2;
        if ( v14 )
        {
          v19 = v15;
        }
        *(_WORD *)v19 = 0;
        if ( !v14 )
        {
          break;
        }
      }
      if ( (int)SimpleList<GridWorkspaceWorker>::GetPtrAt(a2, v7, v20) >= 0 )
      {
        v23 = *(_OWORD *)(v20[0] + 8LL);
        v24 = *(_DWORD *)(v20[0] + 24LL);
        v22 = &GridWorkspaceWorker::`vftable';
        v25 = *(_QWORD *)(v20[0] + 32LL);
        GridWorkspaceWorker::ToString((__int64)&v22, (wil *)&v21, v8, v9);
        if ( !v21 || (int)StringCchCatW((unsigned __int16 *)*a1, v6, (char *)v21) < 0 )
        {
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            a1,
            0LL);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v21);
          return a1;
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v21);
      }
      if ( ++v7 >= a2[1] )
      {
        return a1;
      }
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      a1,
      0LL);
  }
  return a1;
}
