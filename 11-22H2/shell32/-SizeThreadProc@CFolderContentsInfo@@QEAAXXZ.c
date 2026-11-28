/*
 * XREFs of ?SizeThreadProc@CFolderContentsInfo@@QEAAXXZ @ 0x180468BF4
 * Callers:
 *     ?s_SizeThreadProc@CFolderContentsInfo@@SAKPEAX@Z @ 0x18047B6E0 (-s_SizeThreadProc@CFolderContentsInfo@@SAKPEAX@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800DA53C (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z @ 0x1801AB4D2 (-GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z.c)
 *     PathGetClusterSize @ 0x1801AB8E2 (PathGetClusterSize.c)
 *     SHGetCompressedFileSizeW @ 0x1802B98D8 (SHGetCompressedFileSizeW.c)
 *     HIDA_FillFindData @ 0x18047BBA0 (HIDA_FillFindData.c)
 *     ?FolderSize@CFolderContentsInfo@@QEAAJPEBG@Z @ 0x1805A54EC (-FolderSize@CFolderContentsInfo@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFolderContentsInfo::SizeThreadProc(CFolderContentsInfo *this)
{
  HWND v2; // rcx
  WCHAR *v3; // rcx
  unsigned int v4; // esi
  _DWORD *v5; // rdi
  unsigned int ClusterSize; // eax
  unsigned __int64 v7; // r14
  union _ULARGE_INTEGER v8; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h]
  LPCWSTR lpFileName; // [rsp+40h] [rbp-10h] BYREF

  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  if ( *((_DWORD *)this + 2) )
  {
    v2 = *(HWND *)this;
    if ( v2 )
      SetTimer(v2, 1uLL, 0xFAu, 0LL);
  }
  v3 = 0LL;
  lpFileName = 0LL;
  v4 = 0;
  v5 = (_DWORD *)((char *)this + 48);
  while ( 1 )
  {
    if ( v3 )
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v3);
    lpFileName = 0LL;
    if ( !(unsigned int)HIDA_FillFindData(*((_QWORD *)this + 80), v4, &lpFileName, (char *)this + 48, 0) )
      break;
    if ( !*((_DWORD *)this + 2) )
      goto LABEL_22;
    if ( (*(_BYTE *)v5 & 0x10) != 0 )
    {
      CFolderContentsInfo::FolderSize(this, lpFileName);
      if ( *((_DWORD *)this + 164) )
        ++*((_DWORD *)this + 9);
    }
    else
    {
      ClusterSize = PathGetClusterSize((unsigned __int16 *)lpFileName);
      v7 = ClusterSize;
      if ( !GetFileAllStreamAllocationSize(lpFileName, ClusterSize, &v8) )
      {
        if ( *((_DWORD *)this + 165) && (*v5 & 0xA00) != 0 )
        {
          v8.LowPart = SHGetCompressedFileSizeW((unsigned __int16 *)lpFileName, &v8.HighPart);
        }
        else
        {
          v8.LowPart = *((_DWORD *)this + 20);
          v8.HighPart = *((_DWORD *)this + 19);
          v8.QuadPart = v7 + v8.QuadPart - 1 - (v7 + v8.QuadPart - 1) % v7;
        }
      }
      LODWORD(v9) = *((_DWORD *)this + 20);
      HIDWORD(v9) = *((_DWORD *)this + 19);
      *((_QWORD *)this + 2) += v9;
      *((_QWORD *)this + 3) += v8.QuadPart;
      ++*((_DWORD *)this + 8);
    }
    *((_QWORD *)this + 83) = *((_QWORD *)this + 3);
    ++v4;
    v3 = (WCHAR *)lpFileName;
  }
  if ( *((_DWORD *)this + 2) && *(_QWORD *)this )
  {
    KillTimer(*(HWND *)this, 1uLL);
    PostMessageW(*(HWND *)this, 0x113u, 1uLL, 0LL);
  }
LABEL_22:
  *((_DWORD *)this + 163) = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpFileName);
}
