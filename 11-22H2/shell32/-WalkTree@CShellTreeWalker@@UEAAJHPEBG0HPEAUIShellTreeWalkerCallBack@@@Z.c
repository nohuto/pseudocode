/*
 * XREFs of ?WalkTree@CShellTreeWalker@@UEAAJHPEBG0HPEAUIShellTreeWalkerCallBack@@@Z @ 0x180484690
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800A1D70 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800A27F0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_CallCallBacks@CShellTreeWalker@@AEAAJKPEAU_WIN32_FIND_DATAW@@_K@Z @ 0x1801C6538 (-_CallCallBacks@CShellTreeWalker@@AEAAJKPEAU_WIN32_FIND_DATAW@@_K@Z.c)
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x1801C695C (-_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ.c)
 */

__int64 __fastcall CShellTreeWalker::WalkTree(
        CShellTreeWalker *this,
        char a2,
        char *a3,
        const char *a4,
        int a5,
        struct IShellTreeWalkerCallBack *a6)
{
  int v8; // eax
  LPCWSTR *v9; // rbx
  WCHAR *v10; // rcx
  __int64 v11; // rdx
  HANDLE FirstFileW; // rax
  char *FileNameW; // rsi
  int v14; // ebx
  signed int LastError; // eax
  bool v16; // zf
  void *v18[2]; // [rsp+20h] [rbp-288h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-278h] BYREF

  if ( a6 && a3 && *(_WORD *)a3 )
  {
    *((_QWORD *)this + 9) = a6;
    v8 = a2 & 0x7F;
    *((_DWORD *)this + 3) = v8;
    if ( (a2 & 4) != 0 )
      *((_DWORD *)this + 3) = v8 | 1;
    *((_QWORD *)this + 8) = a4;
    if ( (a2 & 2) == 0 )
      a5 = 256;
    *((_DWORD *)this + 4) = a5;
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      v18,
      a3,
      0xFFFFFFFFFFFFFFFFuLL,
      a4);
    v9 = (LPCWSTR *)((char *)this + 56);
    if ( (void **)((char *)this + 56) != v18 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)this + 7,
        v18[0]);
      v18[0] = 0LL;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v18);
    v10 = (WCHAR *)*v9;
    if ( *v9 )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( v10[v11] );
      PathCchRemoveBackslash(v10, v11 + 1);
      FirstFileW = FindFirstFileW(*v9, &FindFileData);
      if ( FirstFileW == (HANDLE)-1LL )
      {
        if ( GetFileAttributesExW(*v9, GetFileExInfoStandard, &FindFileData) )
        {
          FileNameW = (char *)PathFindFileNameW(*v9);
          v14 = StringCchCopyW((char *)FindFileData.cFileName, 260LL, FileNameW);
          if ( v14 < 0 )
          {
LABEL_23:
            v16 = v14 == 0;
            goto LABEL_24;
          }
          StringCchCopyW((char *)FindFileData.cAlternateFileName, 14LL, FileNameW);
        }
        else
        {
          LastError = GetLastError();
          v14 = LastError;
          if ( LastError > 0 )
            v14 = (unsigned __int16)LastError | 0x80070000;
        }
        v16 = v14 == 0;
        if ( v14 < 0 )
        {
LABEL_24:
          if ( v16 && !(unsigned int)CShellTreeWalker::_WalkCurrentFolder(this) )
            CShellTreeWalker::_CallCallBacks(this, 3, &FindFileData, 0LL);
          return 0LL;
        }
      }
      else
      {
        FindClose(FirstFileW);
      }
      v14 = CShellTreeWalker::_CallCallBacks(this, 2, &FindFileData, 0LL);
      goto LABEL_23;
    }
  }
  return 0LL;
}
